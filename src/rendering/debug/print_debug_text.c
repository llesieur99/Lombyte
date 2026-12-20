#include "types.h"
#include "rnc/sdk/libc/stdio.h"
#include "sda.h"

struct DebugText {
    s32   x;
    s32   y;
    s32   color;
    char *text;
};

/* The debug-text cursor this file owns: the function below reaches both
   gp-relative, which needs their definitions ahead of it. */
char                   *font_text_cursor __asm__("D_0015F000") = (char *)0x0018A300;
s32                     font_text_slot_index __asm__("D_0015F004") = 0;
extern struct DebugText font_text_slots[] __asm__("D_0018AB00");
extern char             font_text_format[] __asm__("D_0015F008");
void print_debug_text(s32 x, s32 y, s32 color, char *text) __asm__("FUN_001f0bd0");

void print_debug_text(s32 x, s32 y, s32 color, char *text) {
    font_text_slots[font_text_slot_index].x = x;
    font_text_slots[font_text_slot_index].y = y;
    font_text_slots[font_text_slot_index].color = color;
    font_text_slots[font_text_slot_index].text = font_text_cursor;
    font_text_slot_index++;
    font_text_cursor += sprintf(font_text_cursor, font_text_format, text) + 1;
}

extern __typeof__(print_debug_text) func_001F0BD0 __attribute__((alias("FUN_001f0bd0")));

/* Defined below its only user, so retail reaches it with lui. */
char font_text_format[] __asm__("D_0015F008") MACRO_ADDR = "%s";

u32 D_0018AB00_lui[1542] __asm__("D_0018AB00") NOT_SDA = {
#include "data_inc/D_0018AB00.inc"
};

u8  D_0015F00B __attribute__((section(".sdata"))) = 0;
u32 D_0015F00C __attribute__((section(".sdata"))) = 0;

struct {
    u32  m0[4];
    char m10[12];
    u32  m1C[3];
    char m28[16];
    u32  m38[6];
    char m50[8];
    u32  m58[2];
    char m60[12];
    u32  m6C[1];
    char m70[8];
    char m78[8];
    char m80[8];
    char m88[8];
    u32  m90[2];
    char m98[8];
    u32  mA0[2];
    char mA8[8];
    char mB0[8];
    char mB8[8];
    char mC0[12];
    u32  mCC[1];
    char mD0[8];
    char mD8[12];
    u32  mE4[1];
    char mE8[8];
    char mF0[8];
    char mF8[8];
    char m100[8];
    u32  m108[2];
    char m110[8];
    char m118[8];
    char m120[8];
    char m128[8];
    char m130[8];
    char m138[12];
    u32  m144[1];
    char m148[12];
    u32  m154[1];
    char m158[12];
    u32  m164[1];
    char m168[12];
    u32  m174[1];
    char m178[8];
    char m180[8];
    char m188[8];
    char m190[8];
    char m198[8];
    char m1A0[12];
    u32  m1AC[1];
    char m1B0[12];
    u32  m1BC[1];
    char m1C0[12];
    u32  m1CC[1];
    char m1D0[12];
    u32  m1DC[1];
    char m1E0[12];
    u32  m1EC[1];
    char m1F0[8];
    char m1F8[12];
    u32  m204[1];
    char m208[12];
    u32  m214[1];
    char m218[8];
    char m220[12];
    u32  m22C[1];
    char m230[12];
    u32  m23C[1];
    char m240[12];
    u32  m24C[1];
    char m250[8];
    char m258[8];
    char m260[4];
    u32  m264[3];
    char m270[8];
    u32  m278[2];
    char m280[8];
    char m288[8];
    char m290[8];
    char m298[8];
    char m2A0[8];
    char m2A8[8];
    char m2B0[8];
    char m2B8[12];
    u32  m2C4[1];
    char m2C8[12];
    u32  m2D4[1];
    char m2D8[12];
    u32  m2E4[1];
    char m2E8[12];
    u32  m2F4[1];
    char m2F8[8];
    char m300[8];
    char m308[8];
    char m310[8];
    char m318[8];
} D_0015F010 __attribute__((section(".sdata"))) = {
#include "data_inc/D_0015F010.inc"
};

u32 D_0015F330[6] __attribute__((section(".sdata"))) = {0};

u32 D_0015F348[2] __attribute__((section(".sdata"))) = {0};

u32 D_0015F350[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_0015F350.inc"
};

u32 D_0015F360[4] __attribute__((section(".sdata"))) = {0};

u32 D_0015F370[4] __attribute__((section(".sdata"))) = {0};

const u32 D_0015F434[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F43C[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F444[4] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F454[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F45C[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F464[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F46C[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F474[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F47C[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F484[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F48C[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F494[2] __attribute__((section(".rodata"))) = {0};

const u32 D_0015F49C[19] __attribute__((section(".rodata"))) = {
#include "data_inc/D_0015F49C.inc"
};
