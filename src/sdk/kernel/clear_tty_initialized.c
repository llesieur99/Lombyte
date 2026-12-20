#include "rnc/runtime/core_state.h"
#include "sda.h"

void clear_tty_initialized(void) __asm__("func_00118BC0");

void clear_tty_initialized(void) {
    tty_initialized = 0;
}

u32 D_0012FBF0_lui[2] __asm__("D_0012FBF0") NOT_SDA = {
#include "data_inc/D_0012FBF0.inc"
};
