#include "types.h"
#include "asm.h"
#include "rnc/sdk/mpeg/errors.h"

const char D_00153B90[] = "_pictureSpatialScalableExtension is not supported";

void report_mpeg_picture_spatial_scalable_unsupported(void *pState) __asm__("FUN_0012cb10");

void report_mpeg_picture_spatial_scalable_unsupported(void *pState) {
    _Error(pState, D_00153B90);
}

const u16 D_00153BC2 __attribute__((section(".rodata"))) = 0;
const u32 D_00153BC4 __attribute__((section(".rodata"))) = 0;
