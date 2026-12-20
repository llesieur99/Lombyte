#include "types.h"
#include "rnc/rendering/packets/put_draw_buffer_large.h"
#include "rnc/rendering/view/init_view_context.h"
#include "rnc/rendering/view/update_view_context.h"

void begin_draw_frame(void) __asm__("FUN_001f7978");

void begin_draw_frame(void) {
    put_draw_buffer_large();
    init_view_context();
    update_view_context();
}

u32 D_001603D8[2] __attribute__((section(".sdata"))) = {0};

u32 D_001603E0[4] __attribute__((section(".sdata"))) = {0};

u32 D_001603F0[2] __attribute__((section(".sdata"))) = {0};
