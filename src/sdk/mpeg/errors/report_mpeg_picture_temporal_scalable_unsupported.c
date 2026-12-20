#include "types.h"
#include "asm.h"
#include "rnc/sdk/mpeg/errors.h"

const char D_00153BC8[] = "_pictureTemporalScalableExtension is not supported";

void report_mpeg_picture_temporal_scalable_unsupported(void *pState) __asm__("FUN_0012cb20");

void report_mpeg_picture_temporal_scalable_unsupported(void *pState) {
    _Error(pState, D_00153BC8);
}

const u8 D_00153BFB __attribute__((section(".rodata"))) = {
#include "data_inc/D_00153BFB.inc"
};

const u32 D_00153BFC __attribute__((section(".rodata"))) = {
#include "data_inc/D_00153BFC.inc"
};
