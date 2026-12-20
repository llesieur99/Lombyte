#!/usr/bin/env python3
"""Write the values of the data in C that come from your own files.

Some data in C is a block that the code reads but that no one has typed or
named yet. Its declaration in C says what it holds (words, floats, halves,
bytes, strings). Its values come from an include file that this script writes
from your own executable (config/us/SCUS_971.99) and level records
(config/us/overlays/, from scripts/overlay-extract.py), so no retail bytes are
committed (README.md):

    u32 D_L00_0015EF00[16] = {
    #include "data_inc/l00/D_L00_0015EF00.inc"
    };

config/us/data_values.tsv lists the blocks: label, then layout, the pieces in
order as kind:bytes ("u32:64", or "u8:3 u32:16 str:12" for a struct of them).
D_XXXXXXXX is a block of the boot executable, D_LNN_XXXXXXXX one of level NN.
The files go to include/data_inc/ (gitignored). `make elf` writes the
executable's, `make overlays` all of them. A block of zeros needs no values:
it is plain C and has no row.

  python3 scripts/data-values.py           # every block
  python3 scripts/data-values.py --boot    # only the executable's blocks
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts/lib"))

TABLE = ROOT / "config/us/data_values.tsv"
EXE = ROOT / "config/us/SCUS_971.99"
OUT = ROOT / "include/data_inc"
EXE_DELTA = 0xFF080  # vram - file offset of the executable's main segment
BOOT_LABEL = re.compile(r"^D_([0-9A-F]{8})$")
LEVEL_LABEL = re.compile(r"^D_L(\d{2})_([0-9A-F]{8})$")
ELEMENT = {"u32": (4, "<I"), "f32": (4, "<f"), "u16": (2, "<H"), "u8": (1, "<B"), "str": (1, None)}
WIDTH = 96


def read_table(path: Path = TABLE) -> list[tuple[str, list[tuple[str, int]]]]:
    rows = []
    for number, line in enumerate(path.read_text().splitlines(), 1):
        if not line or line.startswith("#"):
            continue
        label, layout = line.split("\t")
        pieces = []
        for piece in layout.split():
            kind, size = piece.split(":")
            if kind not in ELEMENT or int(size) <= 0 or int(size) % ELEMENT[kind][0]:
                raise SystemExit(f"{path.name}:{number}: bad piece {piece!r}")
            pieces.append((kind, int(size)))
        if not (BOOT_LABEL.match(label) or LEVEL_LABEL.match(label)):
            raise SystemExit(f"{path.name}:{number}: {label} is not D_XXXXXXXX or D_LNN_XXXXXXXX")
        rows.append((label, pieces))
    return rows


def include_path(label: str) -> str:
    """Path of the label's values, as the C file includes it."""
    m = LEVEL_LABEL.match(label)
    return f"data_inc/l{m.group(1)}/{label}.inc" if m else f"data_inc/{label}.inc"


def f32_text(word: bytes) -> str:
    """The shortest float literal that reads back to these 4 bytes."""
    value = struct.unpack("<f", word)[0]
    if value == value and abs(value) != float("inf"):
        for digits in range(1, 10):
            text = f"{value:.{digits}g}"
            if struct.pack("<f", float(text)) == word:
                return (text if any(c in text for c in ".en") else text + ".0") + "f"
    raise ValueError(f"no float literal for {word.hex()}")


def c_string(raw: bytes) -> str:
    escapes = {"\\": "\\\\", '"': '\\"', "\n": "\\n", "\t": "\\t", "\r": "\\r"}
    out = []
    for k, b in enumerate(raw):
        c = chr(b)
        if not (0x20 <= b < 0x7F or c in escapes):
            raise ValueError(f"byte {b:#x} in a string")
        # "??" would start a trigraph
        out.append("\\?" if c == "?" and raw[k + 1:k + 2] == b"?" else escapes.get(c, c))
    return '"' + "".join(out) + '"'


def numbers(kind: str, raw: bytes) -> list[str]:
    size, fmt = ELEMENT[kind]
    if kind == "f32":
        return [f32_text(raw[i:i + 4]) for i in range(0, len(raw), 4)]
    values = [struct.unpack(fmt, raw[i:i + size])[0] for i in range(0, len(raw), size)]
    return [str(v) if v < 10 else hex(v) for v in values]


def lines(items: list[str], indent: str = "") -> str:
    out, line = [], ""
    for item in items:
        if line and len(indent) + len(line) + len(item) + 2 > WIDTH:
            out.append(indent + line.rstrip())
            line = ""
        line += item + ", "
    out.append(indent + line.rstrip().rstrip(","))
    return "\n".join(out)


def piece_text(kind: str, raw: bytes, braces: bool) -> str:
    if kind == "str":
        end = raw.find(0)
        if end < 0:
            raise ValueError("string without its NUL")
        return c_string(raw[:end])
    if not braces:
        return lines(numbers(kind, raw))
    if not any(raw):
        return "{0}"
    return "{" + lines(numbers(kind, raw)) + "}"


def values_text(pieces: list[tuple[str, int]], raw: bytes) -> str:
    """The initialiser list of a block, without its outer braces."""
    if len(pieces) == 1:
        return piece_text(pieces[0][0], raw, braces=False) + "\n"
    out, offset = [], 0
    for kind, size in pieces:
        out.append(piece_text(kind, raw[offset:offset + size], braces=True))
        offset += size
    return ",\n".join(out) + "\n"


def block_bytes(label: str, size: int, exe: bytes | None) -> bytes:
    m = LEVEL_LABEL.match(label)
    if m:
        import rnc_overlays

        try:
            raw = rnc_overlays.level_data_bytes(int(m.group(1)), int(m.group(2), 16), size)
        except FileNotFoundError:
            raise SystemExit("no level records: run scripts/overlay-extract.py first (docs/build/overlays.md)")
        if raw is None:
            raise SystemExit(f"{label}: level {m.group(1)} loads nothing there")
        return raw
    if exe is None:
        raise SystemExit(f"no {EXE.relative_to(ROOT)}: run ./setup.sh first")
    start = int(BOOT_LABEL.match(label).group(1), 16) - EXE_DELTA
    raw = exe[start:start + size]
    if start < 0 or len(raw) != size:
        raise SystemExit(f"{label}: outside the executable")
    return raw


def write(boot_only: bool = False, table: Path = TABLE, out: Path = OUT) -> tuple[int, int, int]:
    """Write every block's values; return (blocks, bytes, files rewritten)."""
    exe = EXE.read_bytes() if EXE.is_file() else None
    keep, blocks, total, written = set(), 0, 0, 0
    for label, pieces in read_table(table):
        if boot_only and LEVEL_LABEL.match(label):
            continue
        size = sum(s for _, s in pieces)
        try:
            text = values_text(pieces, block_bytes(label, size, exe))
        except ValueError as error:
            raise SystemExit(f"{label}: {error}; its layout in {table.name} does not fit these bytes")
        path = out / include_path(label).removeprefix("data_inc/")
        keep.add(path)
        if not path.is_file() or path.read_text() != text:
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
            written += 1
        blocks += 1
        total += size
    if not boot_only and out.is_dir():
        for stale in out.rglob("*.inc"):  # values of a block that left the table
            if stale not in keep:
                stale.unlink()
    return blocks, total, written


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--boot", action="store_true", help="only the boot executable's blocks")
    args = parser.parse_args()
    blocks, total, written = write(boot_only=args.boot)
    print(f"data values: {blocks} blocks, {total} bytes, {written} files written in {OUT.relative_to(ROOT)}/")


if __name__ == "__main__":
    main()
