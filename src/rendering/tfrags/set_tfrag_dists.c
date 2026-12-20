#include "types.h"
#include "rnc/rendering/tfrags/set_tfrag_dists_globals.h"
#include "rnc/math/asm_helpers.h"
#include "sda.h"

extern f32 tfrag_render_ranges[3] __asm__("D_00160EA0");
extern s32 tfrag_lod_dists_raw[3] __asm__("D_00160EB0");
extern f32 fog_params[] __asm__("D_0018CF20");

void set_tfrag_dists(void) __asm__("FUN_00233068");

void set_tfrag_dists(void) {
    float scaled_far_range, scaled_middle_range, scaled_near_range, ab, bc;

    tfrag_lod_dists_raw[0] = truncate_float_to_s32(tfrag_render_ranges[0] * 1024.0f);
    tfrag_lod_dists_raw[1] = truncate_float_to_s32(tfrag_render_ranges[1] * 1024.0f);
    tfrag_lod_dists_raw[2] = truncate_float_to_s32(tfrag_render_ranges[2] * 1024.0f);
    scaled_far_range = tfrag_render_ranges[0] * fog_params[0];
    scaled_middle_range = tfrag_render_ranges[1] * fog_params[0];
    scaled_near_range = tfrag_render_ranges[2] * fog_params[0];
    ab = 1.0f / (scaled_far_range - scaled_middle_range);
    bc = 1.0f / (scaled_middle_range - scaled_near_range);
    fast_mem_zero16(tfrag_range_coefficients, 0x40);
    tfrag_range_coefficients[0][0] = ab * 0.5f;
    tfrag_range_coefficients[0][1] = -ab;
    tfrag_range_coefficients[1][0] = bc * 0.5f;
    tfrag_range_coefficients[1][1] = -bc;
    tfrag_range_coefficients[2][0] = scaled_middle_range * ab * -0.5f;
    tfrag_range_coefficients[2][1] = scaled_far_range * ab;
    tfrag_range_coefficients[3][0] = scaled_near_range * bc * -0.5f;
    tfrag_range_coefficients[3][1] = scaled_middle_range * bc;
    tfrag_range_coefficients[1][3] = scaled_middle_range;
    tfrag_range_coefficients[0][3] = scaled_far_range;
}

extern __typeof__(set_tfrag_dists) func_00233068 __attribute__((alias("FUN_00233068")));

f32 tfrag_range_coefficients[4][4] = {
    { -0.1633333f, 0.32666662f,    255.0f, -10.714285f},
    {-0.28583336f,  0.5716668f,   2048.0f,   -7.65306f},
    { -1.2499994f,   3.499999f, 1.46e-42f,        0.0f},
    { -1.6874998f,      4.375f, 1.46e-42f,        0.0f},
};

u32 D_001DE830[20] = {
#include "data_inc/D_001DE830.inc"
};

u32 D_001DE880[4] = {
#include "data_inc/D_001DE880.inc"
};

u32 D_001DE890[4] = {
#include "data_inc/D_001DE890.inc"
};

u32 D_001DE8A0[4] = {0};

u32 D_001DE8B0[4] = {
#include "data_inc/D_001DE8B0.inc"
};

u32 D_001DE8C0[4] = {
#include "data_inc/D_001DE8C0.inc"
};

u32 D_001DE8D0[4] = {
#include "data_inc/D_001DE8D0.inc"
};

u32 D_001DE8E0[4] = {
#include "data_inc/D_001DE8E0.inc"
};

u32 D_001DE8F0[4] = {
#include "data_inc/D_001DE8F0.inc"
};

u32 D_001DE900[4] = {
#include "data_inc/D_001DE900.inc"
};

u32 D_001DE910[4] = {
#include "data_inc/D_001DE910.inc"
};

u32 D_001DE920[4] = {
#include "data_inc/D_001DE920.inc"
};

u32 D_001DE930[4] = {
#include "data_inc/D_001DE930.inc"
};

u32 D_001DE940[4] = {
#include "data_inc/D_001DE940.inc"
};

u32 D_001DE950[4] = {
#include "data_inc/D_001DE950.inc"
};

u32 D_001DE960[4] = {
#include "data_inc/D_001DE960.inc"
};

u32 D_001DE970[4] = {
#include "data_inc/D_001DE970.inc"
};

u32 D_001DE980[4] = {
#include "data_inc/D_001DE980.inc"
};

u32 D_001DE990[4] = {
#include "data_inc/D_001DE990.inc"
};

u32 D_001DE9A0[4] = {
#include "data_inc/D_001DE9A0.inc"
};

u32 D_001DE9B0[4] = {
#include "data_inc/D_001DE9B0.inc"
};

u32 D_001DE9C0[4] = {
#include "data_inc/D_001DE9C0.inc"
};

u32 D_001DE9D0[4] = {
#include "data_inc/D_001DE9D0.inc"
};

u32 D_001DE9E0[4] = {0};

u32 D_001DE9F0[4] = {
#include "data_inc/D_001DE9F0.inc"
};

u32 D_001DEA00[4] = {
#include "data_inc/D_001DEA00.inc"
};

u32 D_001DEA10[4] = {
#include "data_inc/D_001DEA10.inc"
};

u32 D_001DEA20[2] NOT_SDA = {
#include "data_inc/D_001DEA20.inc"
};

u32 D_001DEA28[2] NOT_SDA = {0};

u32 D_001DEA30[4] = {0};

u32 D_001DEA40[4] = {0};

u32 D_001DEA50[4] = {0};

u32 D_001DEA60[4] = {
#include "data_inc/D_001DEA60.inc"
};

u32 D_001DEA70[4] = {
#include "data_inc/D_001DEA70.inc"
};

u32 D_001DEA80[4] = {
#include "data_inc/D_001DEA80.inc"
};

u32 D_001DEA90[4] = {
#include "data_inc/D_001DEA90.inc"
};

u32 D_001DEAA0[4] = {
#include "data_inc/D_001DEAA0.inc"
};

u32 D_001DEAB0[4] = {
#include "data_inc/D_001DEAB0.inc"
};

u32 D_001DEAC0[4] = {
#include "data_inc/D_001DEAC0.inc"
};

u32 D_001DEAD0[4] = {
#include "data_inc/D_001DEAD0.inc"
};

u32 D_001DEAE0[4] = {
#include "data_inc/D_001DEAE0.inc"
};

u32 D_001DEAF0[4] = {
#include "data_inc/D_001DEAF0.inc"
};

u32 D_001DEB00[4] = {
#include "data_inc/D_001DEB00.inc"
};

u32 D_001DEB10[4] = {
#include "data_inc/D_001DEB10.inc"
};

u32 D_001DEB20[4] = {
#include "data_inc/D_001DEB20.inc"
};

u32 D_001DEB30[4] = {
#include "data_inc/D_001DEB30.inc"
};

u32 D_001DEB40[28] = {
#include "data_inc/D_001DEB40.inc"
};

u32 D_001DEBB0[132] = {
#include "data_inc/D_001DEBB0.inc"
};

u32 D_001DEDC0[4] = {
#include "data_inc/D_001DEDC0.inc"
};

u32 D_001DEDD0[4] = {
#include "data_inc/D_001DEDD0.inc"
};

u32 D_001DEDE0[4] = {
#include "data_inc/D_001DEDE0.inc"
};

u32 D_001DEDF0[4] = {
#include "data_inc/D_001DEDF0.inc"
};
