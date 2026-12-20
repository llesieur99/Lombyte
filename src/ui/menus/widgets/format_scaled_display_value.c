#include "types.h"
#include "rnc/sdk/libc/stdio.h"

extern char thousands_grouped_integer_format[] __asm__("D_00161078");
extern char plain_integer_format[] __asm__("D_00161080");
void        format_scaled_display_value(u8 *buf, s32 value) __asm__("FUN_00238688");

void format_scaled_display_value(u8 *destination, s32 value) {
    if (value >= 0x3E8) {
        sprintf(destination, thousands_grouped_integer_format, value / 1000, value % 1000);
        return;
    }
    sprintf(destination, plain_integer_format, value);
}

extern __typeof__(format_scaled_display_value) func_00238688 __attribute__((alias("FUN_00238688")));

/* Small data reached with lui/addiu. */
char thousands_grouped_integer_format[] __asm__("D_00161078")
    __attribute__((section(".sdata"))) = "%d,%03d";
char plain_integer_format[] __asm__("D_00161080") __attribute__((section(".sdata"))) = "%d";

u8  D_00161083 __attribute__((section(".sdata"))) = 0;
u32 D_00161084 __attribute__((section(".sdata"))) = 0;

u32 D_00161088[8] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00161088.inc"
};

u32 D_001610A8[2] __attribute__((section(".sdata"))) = {0};

u32 D_001610B0[4] __attribute__((section(".sdata"))) = {0};

u32 D_001610C0[1] __attribute__((section(".sdata"))) = {
#include "data_inc/D_001610C0.inc"
};
