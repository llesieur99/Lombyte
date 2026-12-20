#include "types.h"
#include "rnc/sdk/deci2.h"

const char gs_draw_env_dma_timeout_message[] __asm__("D_00153078") =
    "sceGsPutDrawEnv: DMA Ch.2 does not terminate\r\n";

s32 sceGsPutDrawEnv(u64 *env) {
    u32 dma_busy_poll_count;
    u32 tag;
    u32 addr;

    dma_busy_poll_count = 0;
    while (*(volatile u32 *)0x1000A000 & 0x100) {
        if (dma_busy_poll_count++ > 0x1000000) {
            scePrintf(gs_draw_env_dma_timeout_message);
            return -1;
        }
    }
    tag = (u32)(*env & 0x7FFF);
    *(volatile u32 *)0x1000A020 = (s32)tag + 1;
    addr = (u32)env;
    if ((addr & 0x70000000) == 0x70000000) {
        *(volatile u32 *)0x1000A010 = (addr & 0x0FFFFFFF) | 0x80000000;
    } else {
        *(volatile u32 *)0x1000A010 = addr & 0x0FFFFFFF;
    }
    *(volatile u32 *)0x1000A000 = 0x101;
    return 0;
}

const u8 D_001530A7 __attribute__((section(".rodata"))) = {
#include "data_inc/D_001530A7.inc"
};

const u32 D_001530A8[2] __attribute__((section(".rodata"))) = {
#include "data_inc/D_001530A8.inc"
};
