#include "types.h"
#include "rnc/ui/hud/hud_state.h"
#include "rnc/game/game_globals.h"
#include "rnc/math/asm_helpers.h"
#include "rnc/ui/hud/banks.h"
#include "sda.h"

#define ALIGN64(x) (((x) + 0x3F) & ~0x3FU)

struct Chunk {
    s32 offset;
    s32 size;
};

struct HudFile {
    u8           pad0[0x20];
    struct Chunk chunk[6];
};

struct Vram {
    u8  pad0[8];
    s32 base;
};

extern char            hud_allocation_source_file[] __asm__("D_0015FBB0");
extern char            hud_bank_0_stash_label[] __asm__("D_0015FBC0");
extern char            hud_bank_2_stash_label[] __asm__("D_0015FBD0");
extern char            hud_bank_3_stash_label[] __asm__("D_0015FBE0");
extern char            hud_bank_4_stash_label[] __asm__("D_0015FBF0");
extern struct Vram     D_001940C0;
extern u32             D_0019A420[];
extern struct HudBank *hud_heap_alloc(u32, s32, char *, s32) __asm__("func_001FF288");
extern s32             stash_send_data(void *, u32, u32, char *) __asm__("func_00232E40");
extern void            hud_send_resident_bank(s32, s32, s32) __asm__("func_001FF128");
extern void            link_hud_bank(s32, void *) __asm__("func_001FEFC0");
extern void            FlushCache(s32);

void load_hud_banks(void) __asm__("FUN_00202a98");

void load_hud_banks(void) {
    struct HudFile  *hud_file = level_root;
    struct HudBank  *hud_bank;
    void            *bank_1_base;
    s32              i;
    u32              size;
    u32              chunk_1_qword_count;
    s32              vram;
    u32             *aligned_chunk_size_cursor;
    s32             *chunk_size_cursor;
    struct HudState *hb;
    struct Vram     *vram_state_ptr;

    aligned_chunk_size_cursor = D_0019A420;
    chunk_size_cursor = &hud_file->chunk[1].size;
    for (i = 0; i < 5; i++) {
        *aligned_chunk_size_cursor++ = ALIGN64(*chunk_size_cursor);
        chunk_size_cursor += 2;
    }
    size = ALIGN64(hud_file->chunk[0].size);
    vram_state_ptr = &D_001940C0;
    hud_bank = hud_heap_alloc(size, 0, hud_allocation_source_file, 0x23A);
    hb = &hud_state;
    fast_mem_copy(hud_bank, (void *)(hud_file->chunk[0].offset + (s32)hud_file), size);
    hb->header.bank = hud_bank;
    hb->anim_defs = (struct HudAnimDef *)((u8 *)hud_bank + hud_bank->off4);
    vram = vram_state_ptr->base + 0x60000;
    hb->frame_refs = (struct HudFrameRef *)((u8 *)hud_bank + hud_bank->off8);
    hb->palette_pages = (struct HudTexPage *)((u8 *)hud_bank + hud_bank->offC);
    hb->image_pages = (struct HudTexPage *)((u8 *)hud_bank + hud_bank->off10);
    if (hud_bank->has54) {
        chunk_1_qword_count = ALIGN64(hud_file->chunk[1].size) >> 4;
        load_compressed_hud_bank(0, vram);
        hb->header.bank->bank0_stash =
            stash_send_data((void *)(hud_file->chunk[1].offset + (s32)hud_file),
                            chunk_1_qword_count,
                            chunk_1_qword_count,
                            hud_bank_0_stash_label);
        hud_send_resident_bank(0, vram, 1);
    }
    if (hb->header.bank->size58) {
        bank_1_base = hud_heap_alloc(hb->header.bank->size58, 0, hud_allocation_source_file, 0x261);
        load_compressed_hud_bank(1, (s32)bank_1_base);
        FlushCache(0);
        link_hud_bank(1, bank_1_base);
    }
    if (hb->header.bank->has5C) {
        u32 chunk_3_qword_count = ALIGN64(hud_file->chunk[3].size) >> 4;
        hb->header.bank->bank2_stash =
            stash_send_data((void *)(hud_file->chunk[3].offset + (s32)hud_file),
                            chunk_3_qword_count,
                            chunk_3_qword_count,
                            hud_bank_2_stash_label);
    }
    if (hb->header.bank->has60) {
        u32 chunk_4_qword_count = ALIGN64(hud_file->chunk[4].size) >> 4;
        hb->header.bank->bank3_stash =
            stash_send_data((void *)(hud_file->chunk[4].offset + (s32)hud_file),
                            chunk_4_qword_count,
                            chunk_4_qword_count,
                            hud_bank_3_stash_label);
    }
    if (hb->header.bank->has64) {
        u32 chunk_5_qword_count = ALIGN64(hud_file->chunk[5].size) >> 4;
        hb->header.bank->bank4_stash =
            stash_send_data((void *)(hud_file->chunk[5].offset + (s32)hud_file),
                            chunk_5_qword_count,
                            chunk_5_qword_count,
                            hud_bank_4_stash_label);
    }
}

extern __typeof__(load_hud_banks) func_00202A98 __attribute__((alias("FUN_00202a98")));

/* Small data reached with lui/addiu: the allocation tag and the stash labels. */
char hud_allocation_source_file[] __asm__("D_0015FBB0")
    __attribute__((section(".sdata"))) = "loaders.cpp";
char hud_bank_0_stash_label[] __asm__("D_0015FBC0")
    __attribute__((section(".sdata"))) = "hud bank 0";
char hud_bank_2_stash_label[] __asm__("D_0015FBD0")
    __attribute__((section(".sdata"))) = "hud bank 2";
char hud_bank_3_stash_label[] __asm__("D_0015FBE0")
    __attribute__((section(".sdata"))) = "hud bank 3";
char hud_bank_4_stash_label[] __asm__("D_0015FBF0")
    __attribute__((section(".sdata"))) = "hud bank 4";

u32 D_0019A400[2] NOT_SDA = {0};

u32 D_0019A408[2] NOT_SDA = {0};

u32 D_0019A410[2] NOT_SDA = {0};

u32 D_0019A418[2] NOT_SDA = {0};

u32 D_0019A420_lui[8] __asm__("D_0019A420") NOT_SDA = {0};

u8  D_0015FBFB __attribute__((section(".sdata"))) = 0;
u32 D_0015FBFC __attribute__((section(".sdata"))) = 0;

struct {
    u32  m0[12];
    char m30[12];
    u32  m3C[1];
    char m40[12];
    u32  m4C[1];
    char m50[12];
    u32  m5C[1];
    char m60[12];
    u32  m6C[1];
    char m70[12];
    u32  m7C[1];
    char m80[12];
    u32  m8C[1];
    char m90[12];
    u32  m9C[1];
    char mA0[12];
    u32  mAC[1];
    char mB0[12];
    u32  mBC[1];
    char mC0[12];
    u32  mCC[1];
    char mD0[16];
    char mE0[16];
    char mF0[16];
    char m100[16];
    char m110[16];
    char m120[16];
    char m130[16];
    char m140[16];
    char m150[16];
} D_0015FC00 __attribute__((section(".sdata"))) = {
#include "data_inc/D_0015FC00.inc"
};

u32 D_0015FD60[1] __attribute__((section(".sdata"))) = {0};
