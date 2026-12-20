#include "types.h"
#include "asm.h"

#include "types.h"
#include "qcopy.h"
#include "rnc/data_labels.h"
#include "rnc/camera/camera_globals.h"

/* One glow billboard; append_billboard_batch draws the active ones. */
typedef struct BillboardRecord {
    f32 position[4]; /* x, y, z, w */
    s16 active_count;
    s16 alpha;
    u8  pad14[4];
    f32 angle;
    f32 radius_scale;
} BillboardRecord; /* size 0x20 */

extern BillboardRecord billboard_records[16] __asm__("D_0018ED00");

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    u8  pad0[0x1A8];
    f32 depth_offset;
    u8  pad1AC[0x64];
    f32 projection_scale;
} BillboardViewContext;

#include "rnc/rendering/dma_tag.h"

extern u64                  billboard_quad_header[2] __asm__("D_001608E0");
extern BillboardViewContext view_context __asm__("D_0018CD00");
extern s32                  clip_transform __asm__("D_0018CE80");
extern void                 fill_transfer_words(void *, s32, s32) __asm__("func_001F97E8");
extern s64                  get_effect_texture(s32) __asm__("func_001F44B8");
extern s32                  is_vector_outside_clip(Vec4 *) __asm__("func_001F9958");
extern void                 fast_vec_sub(Vec4 *, void *, void *) __asm__("func_001F9A28");
extern void                 fast_vec_scale(Vec4 *, Vec4 *, f32) __asm__("func_001F9A68");
extern void multiply_vector_components(Vec4 *, Vec4 *, void *) __asm__("func_001F9A98");
extern f32  fast_vec_length(Vec4 *) __asm__("func_001F9AF0");
extern void transform_vector(Vec4 *, Vec4 *, void *) __asm__("func_001F9D20");
extern f32  fast_cos(f32) __asm__("func_001F9DC8");
extern f32  fast_sin(f32) __asm__("func_001F9DE0");
extern f32  convert_integer_to_float(s32) __asm__("func_001FA6C0");
extern s32  truncate_float_to_s32(f32) __asm__("func_001FA6D0");
extern void vu1_add_g_sregister(s32, u64) __asm__("func_00233980");

void append_billboard_batch(void) __asm__("FUN_001f92b0");

void append_billboard_batch(void) {
    Vec4             projected_position;
    Vec4             clip_position;
    f32              distance;
    f32              radius;
    s32              record_index;
    BillboardRecord *billboard_record;
    s64              color;
    s64              x;
    s32              y;
    s64              packed_position;
    s32              sine_offset;
    s32              cosine_offset;
    struct DmaTag   *tag;
    s64             *packet_words;
    BillboardRecord *records;

    vu1_add_g_sregister(0x42, 0x8000000048);
    for (record_index = 0; record_index < 16; record_index++) {
        records = billboard_records;
        billboard_record = records + record_index;
        if (billboard_record->active_count <= 0) {
            continue;
        }
        fast_vec_sub(&projected_position, billboard_record, camera_position);
        projected_position.w = 1.0f;
        distance = fast_vec_length(&projected_position);
        fast_vec_scale(&projected_position, &projected_position, 1024.0f);
        transform_vector(&projected_position, &projected_position, camera_position - 0x100);
        multiply_vector_components(
            &clip_position, &projected_position, (char *)&view_context + 0x180);
        if (is_vector_outside_clip(&clip_position) != 0) {
            fill_transfer_words(billboard_record, 0, 0x20);
            continue;
        }
        fast_vec_scale(&projected_position,
                       &projected_position,
                       view_context.projection_scale / projected_position.w);
        color = (billboard_record->alpha << 24) | 0x808080;
        x = truncate_float_to_s32(projected_position.x * 16.0f) + 0x8000;
        y = truncate_float_to_s32(projected_position.y * 16.0f) + 0x8000;
        packed_position =
            ((s64)truncate_float_to_s32(projected_position.z * 0.9997f + view_context.depth_offset)
             << 32) |
            ((s64)y << 16) | x;
        if (distance > 18.0f) {
            distance = 18.0f;
        } else if (distance < 2.0f) {
            distance = 2.0f;
        }
        radius = billboard_record->radius_scale *
                 (convert_integer_to_float(billboard_record->alpha + 16) * 0.015625f) *
                 ((24.0f - distance) * 16.0f);
        sine_offset = truncate_float_to_s32(radius * fast_sin(billboard_record->angle));
        cosine_offset = truncate_float_to_s32(radius * fast_cos(billboard_record->angle));
        render_packet_cursor.tag->tag = 0x10000009;
        render_packet_cursor.tag->addr = 0;
        render_packet_cursor.tag->vif0 = 0;
        render_packet_cursor.tag->vif1 = 0x50000009;
        tag = render_packet_cursor.tag;
        render_packet_cursor.tag = tag + 1;
        qcopy(tag + 1, billboard_quad_header);
        packet_words = (s64 *)(tag + 2);
        render_packet_cursor.tag = tag + 2;
        packet_words[0] = 5;
        packet_words[1] = get_effect_texture(0x13);
        packet_words[2] = 0x154;
        packet_words[3] = color;
        packet_words[4] = 0;
        packet_words[5] = packed_position + (cosine_offset << 16) + sine_offset;
        packet_words[6] = color;
        packet_words[7] = 0x200;
        packet_words[8] = packed_position + (-sine_offset << 16) + cosine_offset;
        packet_words[9] = color;
        packet_words[10] = 0x2000000;
        packet_words[11] = packed_position + (sine_offset << 16) - cosine_offset;
        packet_words[12] = color;
        packet_words[13] = 0x2000200;
        packet_words[14] = packed_position + (-cosine_offset << 16) - sine_offset;
        packet_words[15] = 0;
        render_packet_cursor.tag = (struct DmaTag *)((u8 *)render_packet_cursor.tag + 0x80);
    }
    vu1_add_g_sregister(0x42, 0x8000000044);
}

extern __typeof__(append_billboard_batch) func_001F92B0 __attribute__((alias("FUN_001f92b0")));

BillboardRecord billboard_records[16] = {0};

/* GIF tag of each billboard quad: NLOOP 1, EOP, REGLIST, 15 registers.  Small
   data in retail, defined below its only user, so it is reached with lui. */
u64 billboard_quad_header[2] __attribute__((section(".sdata"), aligned(16))) = {
    0xF400000000008001ULL,
    0x0531531531531068ULL,
};

u32 D_0018EF00[4352] = {0};

u32 D_001608F0[36] __attribute__((section(".sdata"))) = {
#include "data_inc/D_001608F0.inc"
};

u32 D_00160980[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160980.inc"
};

u32 D_00160990[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160990.inc"
};

u32 D_001609A0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_001609A0.inc"
};

u32 D_001609B0[8] __attribute__((section(".sdata"))) = {
#include "data_inc/D_001609B0.inc"
};

u32 D_001609D0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_001609D0.inc"
};

u32 D_001609E0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_001609E0.inc"
};

u32 D_001609F0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_001609F0.inc"
};

u32 D_00160A00[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A00.inc"
};

u32 D_00160A10[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A10.inc"
};

u32 D_00160A20[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A20.inc"
};

u32 D_00160A30[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A30.inc"
};

u32 D_00160A40[8] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A40.inc"
};

u32 D_00160A60[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A60.inc"
};

u32 D_00160A70[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A70.inc"
};

u32 D_00160A80[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A80.inc"
};

u32 D_00160A90[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160A90.inc"
};

u32 D_00160AA0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160AA0.inc"
};

u32 D_00160AB0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160AB0.inc"
};

u32 D_00160AC0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160AC0.inc"
};

u32 D_00160AD0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160AD0.inc"
};

u32 D_00160AE0[4] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160AE0.inc"
};

u32 D_00160AF0[16] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160AF0.inc"
};

struct {
    f32  m0[6];
    char m18[4];
    f32  m1C[5];
    char m30[8];
    char m38[8];
    char m40[8];
    char m48[8];
    f32  m50[4];
    char m60[8];
    char m68[8];
    char m70[8];
    char m78[8];
    char m80[8];
    char m88[8];
    char m90[8];
    char m98[8];
    f32  mA0[4];
    char mB0[8];
    f32  mB8[2];
    char mC0[8];
    char mC8[8];
    f32  mD0[4];
    char mE0[8];
    char mE8[4];
    f32  mEC[3];
    char mF8[8];
    f32  m100[2];
    char m108[8];
    char m110[8];
    f32  m118[6];
    char m130[8];
    char m138[8];
    f32  m140[4];
    char m150[16];
    char m160[12];
    u32  m16C[1];
    char m170[12];
    u32  m17C[1];
    char m180[12];
    u32  m18C[1];
    char m190[12];
    u32  m19C[1];
    char m1A0[12];
    u32  m1AC[1];
    char m1B0[12];
    u32  m1BC[1];
    char m1C0[12];
    u32  m1CC[1];
    char m1D0[12];
    u32  m1DC[1];
    char m1E0[12];
    u32  m1EC[1];
    char m1F0[12];
    u32  m1FC[1];
    char m200[16];
    char m210[12];
    u32  m21C[1];
    char m220[16];
    char m230[12];
    u32  m23C[1];
    char m240[16];
    char m250[4];
    u32  m254[1];
    char m258[16];
    char m268[8];
    char m270[12];
    u32  m27C[1];
    char m280[8];
    char m288[8];
    char m290[8];
    char m298[8];
    f32  m2A0[4];
    char m2B0[8];
    char m2B8[4];
    f32  m2BC[5];
} D_00160B30 __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160B30.inc"
};

u32 D_00160E00[8] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160E00.inc"
};

u32 D_00160E20[8] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160E20.inc"
};

u32 D_00160E40[12] __attribute__((section(".sdata"))) = {
#include "data_inc/D_00160E40.inc"
};
