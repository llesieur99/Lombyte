#!/usr/bin/env python3
"""
Data in C, with no retail bytes in the repository (README.md), as in the PAL
project's tools/data_in_c.py.

  python3 scripts/data_in_c.py generate          # write include/data_inc/ from your own files
  python3 scripts/data_in_c.py generate --boot   # only the boot executable's blocks
  python3 scripts/data_in_c.py check             # every row has its source file, and its source includes it

A block of retail's data that no one has typed or named yet is declared in C
with what it holds. Its values come from an include file generated locally
from your own executable (config/us/SCUS_971.99) and level records
(config/us/overlays/, from scripts/overlay-extract.py), so they are never
committed:

    u32 D_L00_0015EF00[16] = {
    #include "data_inc/l00/D_L00_0015EF00.inc"
    };

config/us/data_in_c.tsv lists the blocks: label, type, source file. The type
is an element type with its count (u32[16], char[12]; u32 alone for a scalar),
or the members of a struct in order ({u8[3] u32[4] char[12]}); char is a
string, s32, s16 and s8 are signed. A block the level code reads takes the
name and type the code reads it by:

    float spiderbot_effect_quad_uvs[8] __asm__("D_L15_001E27F0") = {
    #include "data_inc/l15/D_L15_001E27F0.inc"
    };

Its row then gives that type's element (f32[8]).

D_XXXXXXXX is a block of the boot executable, D_LNN_XXXXXXXX one of
level NN. The values go to include/data_inc/ (gitignored): `make elf` writes
the executable's, `make overlays` all of them. A block of zeros needs no
values at all, so it is plain C and has no row.
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts/lib"))

TABLE = ROOT / "config/us/data_in_c.tsv"
EXE = ROOT / "config/us/SCUS_971.99"
OUT = ROOT / "include/data_inc"
HEADER = ("# Blocks of retail's data with a C file (scripts/data_in_c.py). No values here.\n"
          "# label\ttype\tsource\n")
EXE_DELTA = 0xFF080  # vram - file offset of the executable's main segment
BOOT_LABEL = re.compile(r"^D_([0-9A-F]{8})$")
LEVEL_LABEL = re.compile(r"^D_L(\d{2})_([0-9A-F]{8})$")
ELEMENT = {"u32": (4, "<I"), "s32": (4, "<i"), "f32": (4, "<f"), "u16": (2, "<H"), "s16": (2, "<h"),
           "u8": (1, "<B"), "s8": (1, "<b"), "char": (1, None)}
MEMBER = re.compile(r"^(u32|s32|f32|u16|s16|u8|s8|char)(?:\[(\d+)\])?$")
INCLUDE = re.compile(r'^#include "data_inc/(?:l\d\d/)?(\w+)\.inc"$', re.M)
WIDTH = 96


def parse_type(text: str) -> list[tuple[str, int]]:
    """[(element, bytes)] of a block's type, members in order."""
    members = text[1:-1].split() if text.startswith("{") and text.endswith("}") else [text]
    pieces = []
    for member in members:
        m = MEMBER.match(member)
        if not m or (len(members) > 1 and not m.group(2)) or m.group(2) == "0":
            raise ValueError(f"bad type {text!r}")
        pieces.append((m.group(1), int(m.group(2) or 1) * ELEMENT[m.group(1)][0]))
    return pieces


def read_table(path: Path = TABLE) -> list[tuple[str, list[tuple[str, int]], str]]:
    rows = []
    for number, line in enumerate(path.read_text().splitlines(), 1):
        if not line or line.startswith("#"):
            continue
        try:
            label, type_text, source = line.split("\t")
            pieces = parse_type(type_text)
        except ValueError as error:
            raise SystemExit(f"{path.name}:{number}: {error}")
        if not (BOOT_LABEL.match(label) or LEVEL_LABEL.match(label)):
            raise SystemExit(f"{path.name}:{number}: {label} is not D_XXXXXXXX or D_LNN_XXXXXXXX")
        rows.append((label, pieces, source))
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


def numbers(element: str, raw: bytes) -> list[str]:
    size, fmt = ELEMENT[element]
    if element == "f32":
        return [f32_text(raw[i:i + 4]) for i in range(0, len(raw), 4)]
    values = [struct.unpack(fmt, raw[i:i + size])[0] for i in range(0, len(raw), size)]
    return [str(v) if v < 10 else hex(v) for v in values]


def lines(items: list[str]) -> str:
    out, line = [], ""
    for item in items:
        if line and len(line) + len(item) + 2 > WIDTH:
            out.append(line.rstrip())
            line = ""
        line += item + ", "
    out.append(line.rstrip().rstrip(","))
    return "\n".join(out)


def piece_text(element: str, raw: bytes, braces: bool) -> str:
    if element == "char":
        end = raw.find(0)
        if end < 0:
            raise ValueError("string without its NUL")
        return c_string(raw[:end])
    if not braces:
        return lines(numbers(element, raw))
    if not any(raw):
        return "{0}"
    return "{" + lines(numbers(element, raw)) + "}"


def render(pieces: list[tuple[str, int]], raw: bytes) -> str:
    """The initialiser list of a block, without its outer braces."""
    if len(pieces) == 1:
        return piece_text(pieces[0][0], raw, braces=False) + "\n"
    out, offset = [], 0
    for element, size in pieces:
        out.append(piece_text(element, raw[offset:offset + size], braces=True))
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


def generate(boot_only: bool = False, table: Path = TABLE, out: Path = OUT) -> tuple[int, int, int]:
    """Write every block's values; return (blocks, bytes, files rewritten)."""
    exe = EXE.read_bytes() if EXE.is_file() else None
    keep, blocks, total, written = set(), 0, 0, 0
    for label, pieces, _ in read_table(table):
        if boot_only and LEVEL_LABEL.match(label):
            continue
        size = sum(s for _, s in pieces)
        try:
            text = render(pieces, block_bytes(label, size, exe))
        except ValueError as error:
            raise SystemExit(f"{label}: {error}; its type in {table.name} does not fit these bytes")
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


def check(table: Path = TABLE, root: Path = ROOT) -> list[str]:
    """Problems: a row whose source does not include its values once, an include with no row."""
    problems = []
    included: dict[str, list[str]] = {}
    for path in sorted((root / "src").rglob("*.c")):
        text = path.read_text(encoding="latin-1")
        if "data_inc/" in text:
            for label in INCLUDE.findall(text):
                included.setdefault(label, []).append(path.relative_to(root).as_posix())
    for label, _, source in read_table(table):
        found = included.pop(label, [])
        if found != [source]:
            problems.append(f"{label}: included by {found or 'no file'}, row says {source}")
    problems += [f"{label}: included by {files} with no row" for label, files in sorted(included.items())]
    return problems


def main() -> None:
    parser = argparse.ArgumentParser(description="Data in C, with no retail bytes in the repository.")
    sub = parser.add_subparsers(dest="command", required=True)
    gen = sub.add_parser("generate", help="write include/data_inc/ from your own files")
    gen.add_argument("--boot", action="store_true", help="only the boot executable's blocks")
    sub.add_parser("check", help="every row has its source file, and its source includes it")
    args = parser.parse_args()
    if args.command == "generate":
        blocks, total, written = generate(boot_only=args.boot)
        print(f"data in C: {blocks} blocks, {total} bytes, {written} files written in {OUT.relative_to(ROOT)}/")
    else:
        problems = check()
        for problem in problems:
            print(problem)
        if problems:
            raise SystemExit(f"data_in_c.tsv: {len(problems)} problem(s)")
        print("data in C: every row is included by its source")


if __name__ == "__main__":
    main()
