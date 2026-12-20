#include "rnc/sdk/library/stdio.h"
#include "rnc/sdk/libc/locale.h"

int *localeconv(void) __asm__("GetStateResourceWrapper");

int *localeconv(void) {
    return _localeconv_r(_impure_ptr);
}

u32 D_0012F480[188] = {
#include "data_inc/D_0012F480.inc"
};
