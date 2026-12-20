#include "types.h"
#include "rnc/sdk/deci2.h"

const char gs_load_image_dma_timeout_message[] __asm__("D_001531D0") =
    "sceGsExecLoadImage: DMA Ch.2 does not terminate\r\n";

s32 sceGsExecLoadImage(u8 *lp, u8 *image_payload) {
    u32 dma_busy_poll_count;

    dma_busy_poll_count = 0;
    while (*(volatile u32 *)0x1000A000 & 0x100) {
        if (dma_busy_poll_count++ > 0x1000000) {
            scePrintf(gs_load_image_dma_timeout_message);
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = 6;
    if (((u32)lp & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = ((u32)lp & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x1000A010 = (u32)lp & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x1000A000 = 0x101;
    while (*(volatile u32 *)0x1000A000 & 0x100) {
        if (dma_busy_poll_count++ > 0x1000000) {
            scePrintf(gs_load_image_dma_timeout_message);
            return -1;
        }
    }
    *(volatile u32 *)0x1000A020 = (s32)(*(u64 *)(lp + 0x50) & 0x7FFF);
    if (((u32)image_payload & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = ((u32)image_payload & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x1000A010 = (u32)image_payload & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x1000A000 = 0x101;
    return 0;
}

const u16 D_00153202 __attribute__((section(".rodata"))) = {
#include "data_inc/D_00153202.inc"
};

const u32 D_00153204 __attribute__((section(".rodata"))) = {
#include "data_inc/D_00153204.inc"
};

const struct {
    u32  m0[16];
    char m40[48];
} D_00153208 __attribute__((section(".rodata"))) = {
#include "data_inc/D_00153208.inc"
};

const char D_00153278[64] __attribute__((section(".rodata"))) = {
#include "data_inc/D_00153278.inc"
};

const struct {
    char m0[56];
    u32  m38[60];
} D_001532B8 __attribute__((section(".rodata"))) = {
#include "data_inc/D_001532B8.inc"
};
