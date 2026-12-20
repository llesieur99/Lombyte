void noop_callback_a(void) __asm__("func_001E93F0");

void noop_callback_a(void) {
    return;
}

unsigned int D_00160F0C[2] __attribute__((section(".sdata"))) = {0};

unsigned int D_00160F14[2] __attribute__((section(".sdata"))) = {0};

struct {
    float        m0[5];
    char         m14[12];
    unsigned int m20[1];
    char         m24[12];
} D_00160F1C __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160F1C.inc"
};

unsigned int D_00160F4C[2] __attribute__((section(".sdata"))) = {0};

unsigned int D_00160F54[2] __attribute__((section(".sdata"))) = {0};

unsigned int D_00160F5C[2] __attribute__((section(".sdata"))) = {0};

unsigned int D_00160F64[4] __attribute__((section(".sdata"))) = {0};
