#include "rnc/input/pad_state.h"
#include "sda.h"

void reset_pad_history(void) __asm__("func_00217020");

void reset_pad_history(void) {
    controller_state.hist_idx = 0;
    controller_state.hist_count = 0;
}

u32 D_0013CAD0[2] NOT_SDA = {0};

u32 D_0013CAD8[2] NOT_SDA = {0};
