#include "types.h"
#include "rnc/math/vector.h"
#include "rnc/data_labels.h"
#include "rnc/rendering/render_globals.h"
#include "sda.h"

struct CameraEnvironmentRegion {
    Vec4f world_to_region[4]; /* 0x00: transform before the clip test */
    u8    pad40[0x10];
    s32   flags;
    s32   negative_color;
    s32   positive_color;
    f32   negative_depth_start;
    f32   negative_value_start;
    f32   negative_depth_end;
    f32   negative_value_end;
    f32   positive_depth_start;
    f32   positive_value_start;
    f32   positive_depth_end;
    f32   positive_value_end;
    u8    pad7C[4];
};

/* The search advances both tables together, 0x10 bytes per sphere and 0x80
   per region. The spheres end at the first region, the regions at dir_lights. */
Vec4f camera_environment_spheres[32] __asm__("D_0019ABC0") = {0};

struct CameraEnvironmentRegion camera_environment_regions[32] __asm__("D_0019ADC0") = {0};

extern s32 find_camera_environment_region(void *, f32 *, s32 *) __asm__("func_00212C28");
extern s32 truncate_float_to_s32(f32) __asm__("func_001FA6D0");

/* The color blend uses weights summing to 255 and shifts the sums by eight. */
void update_camera_environment_from_regions(void *position) __asm__("FUN_001ee4b0");

void update_camera_environment_from_regions(void *position) {
    f32                             blend;
    s32                             region_index;
    struct CameraEnvironmentRegion *region;
    u32                             positive_weight;
    u32                             negative_weight;
    s32                             negative_color;
    s32                             positive_color;
    f32                             inverse_blend;
    u32                             red;
    u32                             green;
    u32                             positive_red;
    u32                             negative_red;
    u32                             positive_green;
    u32                             negative_green;
    u32                             positive_blue;
    u32                             negative_blue;

    if (find_camera_environment_region(position, &blend, &region_index) == 0) {
        return;
    }
    region = &camera_environment_regions[region_index];
    if (!(region->flags & 2)) {
        return;
    }
    positive_weight = truncate_float_to_s32(blend * 255.0f);
    negative_weight = 255 - positive_weight;
    inverse_blend = 1.0f - blend;
    positive_color = region->positive_color;
    negative_color = region->negative_color;
    positive_red = (positive_color & 0xFF) * positive_weight;
    positive_green = ((positive_color >> 8) & 0xFF) * positive_weight;
    positive_blue = (positive_color >> 16) & 0xFF;
    negative_red = (negative_color & 0xFF) * negative_weight;
    negative_green = ((negative_color >> 8) & 0xFF) * negative_weight;
    negative_blue = (negative_color >> 16) & 0xFF;
    red = (s32)(positive_red + negative_red) >> 8;
    green = (s32)(positive_green + negative_green) >> 8;
    fog_color_blue = (s32)(positive_blue * positive_weight + negative_blue * negative_weight) >> 8;
    fog_color_red = red;
    fog_color_green = green;
    fog_near_distance =
        (region->positive_depth_start * blend + region->negative_depth_start * inverse_blend) *
        1024.0f;
    fog_far_distance =
        (region->positive_depth_end * blend + region->negative_depth_end * inverse_blend) * 1024.0f;
    fog_near_intensity = 255.0f - (region->positive_value_start * blend +
                                   region->negative_value_start * inverse_blend) *
                                      255.0f;
    fog_far_intensity =
        255.0f -
        (region->positive_value_end * blend + region->negative_value_end * inverse_blend) * 255.0f;
}

extern __typeof__(update_camera_environment_from_regions) func_001EE4B0
    __attribute__((alias("FUN_001ee4b0")));

u32 D_0019BDC0[208] = {0};

u32 D_0019C100[2] NOT_SDA = {0};

u32 D_0019C108[2] NOT_SDA = {0};

u32 D_0019C110[2] NOT_SDA = {0};

u32 D_0019C118[10] = {0};

u32 D_0019C140[4] = {0};

u32 D_0019C150[4] = {0};

u32 D_0019C160[4] = {0};

u32 D_0019C170[20] = {0};

u32 D_0019C1C0[4] = {0};

u32 D_0019C1D0[124] = {0};
