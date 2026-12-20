#include "types.h"

s32 ResourceCounter __asm__("D_0015F8F8") = 0;

void decrement_resource_counter(void) __asm__("UpdateResourceCounter");

void decrement_resource_counter(void) {
    if (ResourceCounter != 0) {
        ResourceCounter -= 1;
    }
}

u32 D_0015F8FC __attribute__((section(".sdata"))) = 0;

struct {
    u32  m0[26];
    char m68[8];
    char m70[8];
    char m78[8];
    char m80[8];
    u32  m88[30];
} D_0015F900 __attribute__((section(".sdata"))) = {
#include "data_inc/D_0015F900.inc"
};

u32 D_0015FA00[2] __attribute__((section(".sdata"))) = {0};

u32 D_0015FA08[32] __attribute__((section(".sdata"))) = {0};
