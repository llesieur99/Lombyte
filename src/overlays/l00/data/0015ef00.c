/* Level 00 .lit from 0x0015EF00 to 0x00161DF0 that no other file defines:
 * each object is what the level loads at its address, with the name and type the level
 * code reads it by, or its address while the code has none. Its values come from your
 * own level records (scripts/data_in_c.py), checked by make overlays. */
#include "types.h"

u32 D_L00_0015EF00[16] = {
#include "data_inc/l00/D_L00_0015EF00.inc"
};

u32 D_L00_0015EF40[1] = {
#include "data_inc/l00/D_L00_0015EF40.inc"
};

u32 D_L00_0015EF44[2] = {
#include "data_inc/l00/D_L00_0015EF44.inc"
};

u32 D_L00_0015F650[4] = {
#include "data_inc/l00/D_L00_0015F650.inc"
};

f32 D_L00_0015F660[5] = {
#include "data_inc/l00/D_L00_0015F660.inc"
};

u32 D_L00_0015F674[1] = {0};

float hero_scalar_pulse_step __asm__("D_L00_0015F67C") = {
#include "data_inc/l00/D_L00_0015F67C.inc"
};

u32 D_L00_0015F680[1] = {0};

u32 D_L00_0015F684[1] = {0};

u32 D_L00_0015F688[1] = {0};

u32 D_L00_0015F68C[1] = {0};

s32 large_font_height __asm__("D_L00_0015F690") = {
#include "data_inc/l00/D_L00_0015F690.inc"
};

int hero_item_rotation_history_target_window_size __asm__("D_L00_0015F694") = {
#include "data_inc/l00/D_L00_0015F694.inc"
};

u32 D_L00_0015F698[2] = {0};

s32 l00_hero_item_animation_slot_ids[2] __asm__("D_L00_0015F6A0") = {
#include "data_inc/l00/D_L00_0015F6A0.inc"
};

u32 D_L00_0015F6A8[4] = {
#include "data_inc/l00/D_L00_0015F6A8.inc"
};

u32 D_L00_0015F6BC[3] = {
#include "data_inc/l00/D_L00_0015F6BC.inc"
};

u32 D_L00_0015F6C8[4] = {
#include "data_inc/l00/D_L00_0015F6C8.inc"
};

u32 D_L00_0015F6D8[1] = {
#include "data_inc/l00/D_L00_0015F6D8.inc"
};

u32 D_L00_0015F6DC[1] = {0};

u32 D_L00_0015F6E0[2] = {
#include "data_inc/l00/D_L00_0015F6E0.inc"
};

u32 D_L00_0015F6E8[4] = {
#include "data_inc/l00/D_L00_0015F6E8.inc"
};

s32 hero_extra_manipulator_attachment_indices __asm__("D_L00_0015F6F8") = {
#include "data_inc/l00/D_L00_0015F6F8.inc"
};

u32 D_L00_0015F6FC[3] = {
#include "data_inc/l00/D_L00_0015F6FC.inc"
};

u32 D_L00_0015F70C[1] = {0};

u32 D_L00_0015F710[2] = {0};

u32 D_L00_0015F718[1] = {
#include "data_inc/l00/D_L00_0015F718.inc"
};

u32 D_L00_0015F71C[1] = {
#include "data_inc/l00/D_L00_0015F71C.inc"
};

int D_L00_0015F720 = {
#include "data_inc/l00/D_L00_0015F720.inc"
};

int D_L00_0015F724 = {
#include "data_inc/l00/D_L00_0015F724.inc"
};

u32 D_L00_0015F728[1] = {0};

u32 D_L00_0015F72C[3] = {0};

u32 D_L00_0015F738[2] = {
#include "data_inc/l00/D_L00_0015F738.inc"
};

u32 D_L00_0015F740[2] = {
#include "data_inc/l00/D_L00_0015F740.inc"
};

char D_L00_0015FAF8[16] = {
#include "data_inc/l00/D_L00_0015FAF8.inc"
};

float D_L00_0015FB08 = {
#include "data_inc/l00/D_L00_0015FB08.inc"
};

u32 D_L00_0015FB0C[13] = {
#include "data_inc/l00/D_L00_0015FB0C.inc"
};

u32 D_L00_0015FB40[4] = {
#include "data_inc/l00/D_L00_0015FB40.inc"
};

u32 D_L00_0015FB54[11] = {0};

u32 D_L00_0015FB80[16] = {0};

u32 D_L00_0015FBC0[1] = {0};

u32 D_L00_0015FBC4[15] = {0};

u32 D_L00_0015FC04[1] = {
#include "data_inc/l00/D_L00_0015FC04.inc"
};

u16 D_L00_0015FC08[1] = {
#include "data_inc/l00/D_L00_0015FC08.inc"
};

u16 D_L00_0015FC2A[1] = {
#include "data_inc/l00/D_L00_0015FC2A.inc"
};

u32 D_L00_0015FC2C[1] = {
#include "data_inc/l00/D_L00_0015FC2C.inc"
};

struct {
    char m0[12];
    u32  mC[1];
    char m10[12];
    u32  m1C[1];
} D_L00_0015FC30 = {
#include "data_inc/l00/D_L00_0015FC30.inc"
};

struct {
    char m0[12];
    u32  mC[1];
} D_L00_0015FC50 = {
#include "data_inc/l00/D_L00_0015FC50.inc"
};

struct {
    char m0[12];
    u32  mC[1];
} D_L00_0015FC60 = {
#include "data_inc/l00/D_L00_0015FC60.inc"
};

struct {
    char m0[12];
    u32  mC[1];
} D_L00_0015FC70 = {
#include "data_inc/l00/D_L00_0015FC70.inc"
};

char level_memory_map_newline[8] __asm__("D_L00_0015FC80") = {
#include "data_inc/l00/D_L00_0015FC80.inc"
};

u32 D_L00_0015FC88[4] = {0};

u32 D_L00_0015FC98[1] = {0};

u32 D_L00_0015FC9C[1] = {0};

u32 D_L00_0015FCA0[1] = {0};

u32 D_L00_0015FCA4[1] = {0};

struct {
    u32  m0[2];
    char m8[8];
} D_L00_0015FCA8 = {
#include "data_inc/l00/D_L00_0015FCA8.inc"
};

struct {
    char m0[12];
    u32  mC[1];
    char m10[12];
    u32  m1C[1];
    char m20[12];
    u32  m2C[1];
    char m30[12];
    u32  m3C[1];
    char m40[12];
    u32  m4C[1];
    char m50[12];
    u32  m5C[1];
    char m60[12];
    u32  m6C[1];
    char m70[12];
    u32  m7C[1];
    char m80[12];
    u32  m8C[1];
    char m90[12];
    u32  m9C[1];
    char mA0[12];
    u32  mAC[1];
    char mB0[16];
    char mC0[16];
    char mD0[16];
    char mE0[16];
    char mF0[16];
    char m100[16];
    char m110[16];
    char m120[16];
    char m130[16];
} D_L00_0015FCB8 = {
#include "data_inc/l00/D_L00_0015FCB8.inc"
};

u32 D_L00_0015FDF8[1] = {0};

u32 D_L00_0015FF58[10] = {
#include "data_inc/l00/D_L00_0015FF58.inc"
};

u32 D_L00_0016000C[1] = {0};

u32 D_L00_00160010[1] = {0};

u32 D_L00_00160014[11] = {0};

u32 D_L00_00160040[16] = {0};

u32 D_L00_00160090[2] = {
#include "data_inc/l00/D_L00_00160090.inc"
};

struct {
    u32  m0[2];
    char m8[12];
    u32  m14[1];
    char m18[12];
    u32  m24[1];
} D_L00_00160098 = {
#include "data_inc/l00/D_L00_00160098.inc"
};

struct {
    char m0[12];
    u32  mC[6];
} D_L00_001600C0 = {
#include "data_inc/l00/D_L00_001600C0.inc"
};

u32 D_L00_001600E4[1] = {0};

u32 D_L00_001600EC[1] = {0};

u32 D_L00_001600F4[1] = {0};

u32 D_L00_001600FC[1] = {0};

u16 D_L00_00160112[1] = {0};

struct {
    u32  m0[2];
    char m8[8];
} D_L00_00160118 = {
#include "data_inc/l00/D_L00_00160118.inc"
};

u32 D_L00_001609A0[40] = {
#include "data_inc/l00/D_L00_001609A0.inc"
};

u32 D_L00_00160A40[4] = {
#include "data_inc/l00/D_L00_00160A40.inc"
};

u32 D_L00_00160A50[4] = {
#include "data_inc/l00/D_L00_00160A50.inc"
};

u32 D_L00_00160A60[4] = {
#include "data_inc/l00/D_L00_00160A60.inc"
};

u32 D_L00_00160A70[8] = {
#include "data_inc/l00/D_L00_00160A70.inc"
};

u32 D_L00_00160A90[4] = {
#include "data_inc/l00/D_L00_00160A90.inc"
};

u32 D_L00_00160AA0[4] = {
#include "data_inc/l00/D_L00_00160AA0.inc"
};

u32 D_L00_00160AB0[4] = {
#include "data_inc/l00/D_L00_00160AB0.inc"
};

u32 D_L00_00160AC0[4] = {
#include "data_inc/l00/D_L00_00160AC0.inc"
};

u32 D_L00_00160AD0[4] = {
#include "data_inc/l00/D_L00_00160AD0.inc"
};

u32 D_L00_00160AE0[4] = {
#include "data_inc/l00/D_L00_00160AE0.inc"
};

u32 D_L00_00160AF0[4] = {
#include "data_inc/l00/D_L00_00160AF0.inc"
};

u32 D_L00_00160B00[8] = {
#include "data_inc/l00/D_L00_00160B00.inc"
};

u32 D_L00_00160B20[4] = {
#include "data_inc/l00/D_L00_00160B20.inc"
};

u32 D_L00_00160B30[4] = {
#include "data_inc/l00/D_L00_00160B30.inc"
};

u32 D_L00_00160B40[4] = {
#include "data_inc/l00/D_L00_00160B40.inc"
};

u32 D_L00_00160B50[4] = {
#include "data_inc/l00/D_L00_00160B50.inc"
};

u32 D_L00_00160B60[4] = {
#include "data_inc/l00/D_L00_00160B60.inc"
};

int shrub_color_buffer_descriptor[1] __asm__("D_L00_00160B70") = {
#include "data_inc/l00/D_L00_00160B70.inc"
};

u32 D_L00_00160B74[3] = {
#include "data_inc/l00/D_L00_00160B74.inc"
};

u32 D_L00_00160B80[4] = {
#include "data_inc/l00/D_L00_00160B80.inc"
};

u32 D_L00_00160B90[4] = {
#include "data_inc/l00/D_L00_00160B90.inc"
};

u32 D_L00_00160BA0[4] = {
#include "data_inc/l00/D_L00_00160BA0.inc"
};

u32 D_L00_00160BB0[16] = {
#include "data_inc/l00/D_L00_00160BB0.inc"
};

struct {
    u32  m0[6];
    char m18[4];
    u32  m1C[3];
} D_L00_00160BF0 = {
#include "data_inc/l00/D_L00_00160BF0.inc"
};

struct {
    u32  m0[2];
    char m8[8];
    char m10[8];
    char m18[8];
    char m20[8];
} D_L00_00160C18 = {
#include "data_inc/l00/D_L00_00160C18.inc"
};

struct {
    u32  m0[4];
    char m10[8];
    char m18[8];
    char m20[8];
    char m28[8];
    char m30[8];
    char m38[8];
    char m40[8];
    char m48[8];
    u32  m50[4];
    char m60[8];
} D_L00_00160C40 = {
#include "data_inc/l00/D_L00_00160C40.inc"
};

struct {
    u32  m0[2];
    char m8[8];
    char m10[8];
} D_L00_00160CA8 = {
#include "data_inc/l00/D_L00_00160CA8.inc"
};

struct {
    u32  m0[4];
    char m10[8];
    char m18[4];
    u32  m1C[1];
} D_L00_00160CC0 = {
#include "data_inc/l00/D_L00_00160CC0.inc"
};

struct {
    u32  m0[2];
    char m8[8];
} D_L00_00160CE0 = {
#include "data_inc/l00/D_L00_00160CE0.inc"
};

struct {
    u32  m0[2];
    char m8[8];
    char m10[8];
} D_L00_00160CF0 = {
#include "data_inc/l00/D_L00_00160CF0.inc"
};

struct {
    u32  m0[6];
    char m18[8];
    char m20[8];
    u32  m28[4];
    char m38[16];
    char m48[12];
    u32  m54[1];
    char m58[12];
    u32  m64[1];
    char m68[12];
    u32  m74[1];
    char m78[12];
    u32  m84[1];
    char m88[12];
    u32  m94[1];
    char m98[12];
    u32  mA4[1];
    char mA8[12];
    u32  mB4[1];
    char mB8[12];
    u32  mC4[1];
    char mC8[12];
    u32  mD4[1];
    char mD8[12];
    u32  mE4[1];
    char mE8[16];
    char mF8[12];
    u32  m104[1];
    char m108[16];
    char m118[12];
    u32  m124[1];
    char m128[16];
    char m138[4];
    u32  m13C[1];
    char m140[16];
    char m150[8];
    char m158[12];
    u32  m164[1];
    char m168[8];
    char m170[8];
    char m178[8];
    char m180[8];
    u32  m188[4];
    char m198[8];
    char m1A0[4];
    u32  m1A4[5];
} D_L00_00160D08 = {
#include "data_inc/l00/D_L00_00160D08.inc"
};

u32 D_L00_00160EC0[8] = {
#include "data_inc/l00/D_L00_00160EC0.inc"
};

u32 D_L00_00160EE0[8] = {
#include "data_inc/l00/D_L00_00160EE0.inc"
};

u32 D_L00_00160F00[12] = {
#include "data_inc/l00/D_L00_00160F00.inc"
};

u32 D_L00_00160FE4[3] = {0};

struct {
    u32  m0[1];
    char m4[12];
    u32  m10[1];
    char m14[12];
    u32  m20[1];
    char m24[12];
    u32  m30[1];
    char m34[16];
    char m44[16];
} D_L00_00160FF4 = {
#include "data_inc/l00/D_L00_00160FF4.inc"
};

char D_L00_00161158[8] = {
#include "data_inc/l00/D_L00_00161158.inc"
};

u32 D_L00_00161160[4] = {
#include "data_inc/l00/D_L00_00161160.inc"
};

char vendor_ammo_quantity_right_arrow_text[8] __asm__("D_L00_00161170") = {
#include "data_inc/l00/D_L00_00161170.inc"
};

u32 D_L00_00161188[1] = {0};

u32 D_L00_0016118C[1] = {0};

u32 D_L00_00161190[1] = {0};

u32 D_L00_00161194[3] = {0};

u32 D_L00_001611CC[1] = {0};

u32 D_L00_001611D0[1] = {0};

u32 D_L00_001611D4[1] = {0};

u32 D_L00_001611D8[1] = {0};

u32 D_L00_001611DC[1] = {0};

struct {
    char m0[16];
    u32  m10[4];
} D_L00_001611E0 = {
#include "data_inc/l00/D_L00_001611E0.inc"
};

u32 D_L00_00161200[1] = {
#include "data_inc/l00/D_L00_00161200.inc"
};

u32 D_L00_00161360[2] = {
#include "data_inc/l00/D_L00_00161360.inc"
};

int configured_reciprocal_denominator_frames __asm__("D_L00_00161370") = {
#include "data_inc/l00/D_L00_00161370.inc"
};

u32 D_L00_00161374[1] = {0};

u32 D_L00_0016137C[1] = {0};

u32 D_L00_00161380[1] = {0};

u32 D_L00_00161384[1] = {0};

u32 D_L00_00161388[1] = {0};

u32 D_L00_0016138C[1] = {0};

u32 D_L00_00161390[1] = {0};

u32 D_L00_0016139C[1] = {0};

u32 D_L00_001613A0[1] = {0};

u32 D_L00_001613A4[1] = {0};

u32 D_L00_001613B0[3] = {
#include "data_inc/l00/D_L00_001613B0.inc"
};

float l00_missile_spawn_scale_multiplier __asm__("D_L00_001613C4") = {
#include "data_inc/l00/D_L00_001613C4.inc"
};

u16 D_L00_001613CA[1] = {0};

u32 D_L00_001613CC[1] = {
#include "data_inc/l00/D_L00_001613CC.inc"
};

u32 D_L00_001613D0[1] = {0};

u32 D_L00_001613D4[3] = {
#include "data_inc/l00/D_L00_001613D4.inc"
};

u32 D_L00_001613E0[1] = {0};

u32 D_L00_001613E4[1] = {0};

u32 D_L00_001613E8[1] = {0};

u32 D_L00_001613EC[1] = {0};

u32 D_L00_001613F0[1] = {
#include "data_inc/l00/D_L00_001613F0.inc"
};

u32 D_L00_001613F4[1] = {
#include "data_inc/l00/D_L00_001613F4.inc"
};

u32 D_L00_001613F8[1] = {
#include "data_inc/l00/D_L00_001613F8.inc"
};

u32 D_L00_001613FC[1] = {
#include "data_inc/l00/D_L00_001613FC.inc"
};

u32 D_L00_00161400[1] = {
#include "data_inc/l00/D_L00_00161400.inc"
};

u32 D_L00_00161404[1] = {
#include "data_inc/l00/D_L00_00161404.inc"
};

u32 D_L00_00161408[1] = {
#include "data_inc/l00/D_L00_00161408.inc"
};

u32 D_L00_0016140C[1] = {
#include "data_inc/l00/D_L00_0016140C.inc"
};

u32 D_L00_00161410[1] = {
#include "data_inc/l00/D_L00_00161410.inc"
};

u32 D_L00_00161414[1] = {
#include "data_inc/l00/D_L00_00161414.inc"
};

u32 D_L00_00161418[1] = {
#include "data_inc/l00/D_L00_00161418.inc"
};

u32 D_L00_0016141C[1] = {
#include "data_inc/l00/D_L00_0016141C.inc"
};

u16 D_L00_00161422[1] = {
#include "data_inc/l00/D_L00_00161422.inc"
};

u32 D_L00_00161424[1] = {
#include "data_inc/l00/D_L00_00161424.inc"
};

u16 D_L00_0016142A[1] = {
#include "data_inc/l00/D_L00_0016142A.inc"
};

u32 D_L00_0016142C[1] = {
#include "data_inc/l00/D_L00_0016142C.inc"
};

u32 D_L00_00161430[6] = {
#include "data_inc/l00/D_L00_00161430.inc"
};

f32 D_L00_00161450[8] = {
#include "data_inc/l00/D_L00_00161450.inc"
};

u32 D_L00_0016147C[1] = {0};

u32 D_L00_00161484[1] = {0};

u32 D_L00_00161488[2] = {
#include "data_inc/l00/D_L00_00161488.inc"
};

u32 D_L00_00161490[2] = {
#include "data_inc/l00/D_L00_00161490.inc"
};

float visibomb_missile_speed_voice_control_scale __asm__("D_L00_00161498") = {
#include "data_inc/l00/D_L00_00161498.inc"
};

float visibomb_missile_default_speed __asm__("D_L00_0016149C") = {
#include "data_inc/l00/D_L00_0016149C.inc"
};

float visibomb_missile_max_speed __asm__("D_L00_001614A0") = {
#include "data_inc/l00/D_L00_001614A0.inc"
};

float visibomb_missile_speed_target_blend_factor __asm__("D_L00_001614A4") = {
#include "data_inc/l00/D_L00_001614A4.inc"
};

float visibomb_missile_speed_blend_factor __asm__("D_L00_001614A8") = {
#include "data_inc/l00/D_L00_001614A8.inc"
};

u32 D_L00_001614AC[1] = {
#include "data_inc/l00/D_L00_001614AC.inc"
};

u32 D_L00_001614CC[1] = {0};

u32 D_L00_001614D0[1] = {0};

u32 D_L00_001614D4[1] = {0};

u32 D_L00_001614D8[1] = {0};

u32 D_L00_001614DC[1] = {0};

u32 D_L00_001614E0[4] = {0};

f32 D_L00_001614F0[4] = {
#include "data_inc/l00/D_L00_001614F0.inc"
};

f32 D_L00_00161500[4] = {
#include "data_inc/l00/D_L00_00161500.inc"
};

f32 D_L00_00161510 = {
#include "data_inc/l00/D_L00_00161510.inc"
};

f32 pyrocitor_flame_maximum_speed __asm__("D_L00_00161514") = {
#include "data_inc/l00/D_L00_00161514.inc"
};

s32 pyrocitor_flame_primary_particle_count __asm__("D_L00_00161518") = {
#include "data_inc/l00/D_L00_00161518.inc"
};

s32 pyrocitor_flame_extra_particle_count __asm__("D_L00_0016151C") = {
#include "data_inc/l00/D_L00_0016151C.inc"
};

f32 pyrocitor_flame_base_range __asm__("D_L00_00161520") = {
#include "data_inc/l00/D_L00_00161520.inc"
};

f32 pyrocitor_flame_full_length_random_range __asm__("D_L00_00161524") = {
#include "data_inc/l00/D_L00_00161524.inc"
};

f32 pyrocitor_flame_zero_length_random_range __asm__("D_L00_00161528") = {
#include "data_inc/l00/D_L00_00161528.inc"
};

u32 D_L00_0016152C[1] = {
#include "data_inc/l00/D_L00_0016152C.inc"
};

s32 pyrocitor_ammo_use_interval_frames __asm__("D_L00_00161530") = {
#include "data_inc/l00/D_L00_00161530.inc"
};

u32 D_L00_00161534[1] = {
#include "data_inc/l00/D_L00_00161534.inc"
};

u32 D_L00_00161538[1] = {
#include "data_inc/l00/D_L00_00161538.inc"
};

u32 D_L00_0016153C[1] = {
#include "data_inc/l00/D_L00_0016153C.inc"
};

u32 D_L00_00161540[1] = {
#include "data_inc/l00/D_L00_00161540.inc"
};

u32 D_L00_00161544[1] = {
#include "data_inc/l00/D_L00_00161544.inc"
};

u32 D_L00_00161548[1] = {
#include "data_inc/l00/D_L00_00161548.inc"
};

u32 D_L00_0016154C[1] = {
#include "data_inc/l00/D_L00_0016154C.inc"
};

u32 D_L00_00161550[1] = {
#include "data_inc/l00/D_L00_00161550.inc"
};

u32 D_L00_00161554[1] = {
#include "data_inc/l00/D_L00_00161554.inc"
};

u32 D_L00_00161558[1] = {
#include "data_inc/l00/D_L00_00161558.inc"
};

u32 D_L00_0016155C[13] = {
#include "data_inc/l00/D_L00_0016155C.inc"
};

float D_L00_00161594 = {
#include "data_inc/l00/D_L00_00161594.inc"
};

float beam_target_hero_heading_error_limit __asm__("D_L00_00161598") = {
#include "data_inc/l00/D_L00_00161598.inc"
};

float beam_target_camera_heading_error_limit __asm__("D_L00_0016159C") = {
#include "data_inc/l00/D_L00_0016159C.inc"
};

float D_L00_001615A0 = {
#include "data_inc/l00/D_L00_001615A0.inc"
};

float primary_beam_wave_start_amplitude __asm__("D_L00_001615A4") = {
#include "data_inc/l00/D_L00_001615A4.inc"
};

float primary_beam_wave_end_amplitude __asm__("D_L00_001615A8") = {
#include "data_inc/l00/D_L00_001615A8.inc"
};

u32 D_L00_001615AC[1] = {0};

float primary_beam_wave_phase_advance __asm__("D_L00_001615B0") = {
#include "data_inc/l00/D_L00_001615B0.inc"
};

u32 D_L00_001615B4[1] = {0};

float secondary_beam_wave_phase_retreat __asm__("D_L00_001615B8") = {
#include "data_inc/l00/D_L00_001615B8.inc"
};

float D_L00_001615BC = {
#include "data_inc/l00/D_L00_001615BC.inc"
};

float secondary_beam_vertical_wave_envelope_amplitude __asm__("D_L00_001615C0") = {
#include "data_inc/l00/D_L00_001615C0.inc"
};

float secondary_beam_horizontal_wave_amplitude __asm__("D_L00_001615C4") = {
#include "data_inc/l00/D_L00_001615C4.inc"
};

u32 D_L00_001615C8[1] = {0};

float secondary_beam_vertical_envelope_phase_advance __asm__("D_L00_001615CC") = {
#include "data_inc/l00/D_L00_001615CC.inc"
};

float D_L00_001615D0 = {
#include "data_inc/l00/D_L00_001615D0.inc"
};

s32 primary_beam_first_pass_alpha __asm__("D_L00_001615D4") = {
#include "data_inc/l00/D_L00_001615D4.inc"
};

u32 D_L00_001615D8[1] = {
#include "data_inc/l00/D_L00_001615D8.inc"
};

s32 primary_beam_second_pass_alpha __asm__("D_L00_001615DC") = {
#include "data_inc/l00/D_L00_001615DC.inc"
};

u32 D_L00_001615E0[1] = {
#include "data_inc/l00/D_L00_001615E0.inc"
};

u32 D_L00_001615E4[1] = {0};

float primary_beam_vertical_jitter_range_end __asm__("D_L00_001615E8") = {
#include "data_inc/l00/D_L00_001615E8.inc"
};

u32 D_L00_001615EC[1] = {0};

f32 beam_first_pass_texture_u_scroll_speed __asm__("D_L00_001615F0") = {
#include "data_inc/l00/D_L00_001615F0.inc"
};

int beam_and_arc_first_pass_base_vertex_color __asm__("D_L00_001615F4") = {
#include "data_inc/l00/D_L00_001615F4.inc"
};

int D_L00_001615F8 = {
#include "data_inc/l00/D_L00_001615F8.inc"
};

f32 beam_and_arc_first_pass_half_width __asm__("D_L00_001615FC") = {
#include "data_inc/l00/D_L00_001615FC.inc"
};

f32 primary_beam_second_pass_half_width __asm__("D_L00_00161600") = {
#include "data_inc/l00/D_L00_00161600.inc"
};

s32 secondary_beam_first_pass_alpha __asm__("D_L00_00161604") = {
#include "data_inc/l00/D_L00_00161604.inc"
};

s32 secondary_beam_second_pass_alpha __asm__("D_L00_00161608") = {
#include "data_inc/l00/D_L00_00161608.inc"
};

f32 D_L00_0016160C = {
#include "data_inc/l00/D_L00_0016160C.inc"
};

f32 secondary_beam_and_arc_second_pass_half_width __asm__("D_L00_00161610") = {
#include "data_inc/l00/D_L00_00161610.inc"
};

u32 D_L00_00161614[4] = {
#include "data_inc/l00/D_L00_00161614.inc"
};

float beam_origin_particle_direction_scale __asm__("D_L00_00161628") = {
#include "data_inc/l00/D_L00_00161628.inc"
};

float beam_target_camera_alignment_score_weight __asm__("D_L00_0016162C") = {
#include "data_inc/l00/D_L00_0016162C.inc"
};

f32 primary_beam_second_pass_segment_extension_factor __asm__("D_L00_00161630") = {
#include "data_inc/l00/D_L00_00161630.inc"
};

f32 secondary_beam_second_pass_segment_extension_factor __asm__("D_L00_00161634") = {
#include "data_inc/l00/D_L00_00161634.inc"
};

int beam_and_arc_first_pass_texture_index __asm__("D_L00_00161638") = {
#include "data_inc/l00/D_L00_00161638.inc"
};

int beam_and_arc_second_pass_texture_index __asm__("D_L00_0016163C") = {
#include "data_inc/l00/D_L00_0016163C.inc"
};

u32 D_L00_00161640[2] = {
#include "data_inc/l00/D_L00_00161640.inc"
};

float beam_anchor_first_pass_base_corner_scale __asm__("D_L00_00161648") = {
#include "data_inc/l00/D_L00_00161648.inc"
};

float beam_anchor_second_pass_base_corner_scale __asm__("D_L00_0016164C") = {
#include "data_inc/l00/D_L00_0016164C.inc"
};

u32 D_L00_00161650[2] = {0};

u32 D_L00_00161658[2] = {0};

u32 D_L00_00161660[1] = {0};

u32 D_L00_00161664[1] = {0};

u32 D_L00_00161668[1] = {0};

u32 D_L00_0016166C[1] = {0};

u32 D_L00_00161670[1] = {0};

u32 D_L00_00161674[1] = {0};

u32 D_L00_00161678[1] = {0};

u32 D_L00_0016167C[1] = {0};

u32 D_L00_00161680[1] = {
#include "data_inc/l00/D_L00_00161680.inc"
};

u32 D_L00_00161684[3] = {
#include "data_inc/l00/D_L00_00161684.inc"
};

f32 walloper_arc_first_pass_half_width __asm__("D_L00_00161690") = {
#include "data_inc/l00/D_L00_00161690.inc"
};

f32 walloper_arc_second_pass_half_width __asm__("D_L00_00161694") = {
#include "data_inc/l00/D_L00_00161694.inc"
};

u32 D_L00_00161698[3] = {
#include "data_inc/l00/D_L00_00161698.inc"
};

float l00_walloper_arc_step_sample_bound __asm__("D_L00_001616A4") = {
#include "data_inc/l00/D_L00_001616A4.inc"
};

u32 D_L00_001616A8[1] = {
#include "data_inc/l00/D_L00_001616A8.inc"
};

u32 D_L00_001616AC[1] = {
#include "data_inc/l00/D_L00_001616AC.inc"
};

u32 D_L00_001616B0[1] = {
#include "data_inc/l00/D_L00_001616B0.inc"
};

u32 D_L00_001616B4[1] = {
#include "data_inc/l00/D_L00_001616B4.inc"
};

float walloper_quad_corner_scale __asm__("D_L00_001616B8") = {
#include "data_inc/l00/D_L00_001616B8.inc"
};

float walloper_quad_basis_offset_scale __asm__("D_L00_001616BC") = {
#include "data_inc/l00/D_L00_001616BC.inc"
};

u32 D_L00_001616C4[1] = {
#include "data_inc/l00/D_L00_001616C4.inc"
};

u32 D_L00_001616D0[1] = {0};

u32 D_L00_001616D4[1] = {0};

float morphoray_target_angle_threshold_degrees __asm__("D_L00_001616D8") = {
#include "data_inc/l00/D_L00_001616D8.inc"
};

u32 D_L00_001616DC[1] = {
#include "data_inc/l00/D_L00_001616DC.inc"
};

float morphoray_base_drain_rate __asm__("D_L00_001616E0") = {
#include "data_inc/l00/D_L00_001616E0.inc"
};

u32 D_L00_001616E4[2] = {0};

u32 D_L00_001616EC[1] = {0};

float D_L00_001616F0 = {
#include "data_inc/l00/D_L00_001616F0.inc"
};

int l00_beam_target_bend_after_node_index __asm__("D_L00_001616F4") = {
#include "data_inc/l00/D_L00_001616F4.inc"
};

float l00_beam_rail_wave_phase_increment __asm__("D_L00_001616F8") = {
#include "data_inc/l00/D_L00_001616F8.inc"
};

float l00_beam_rail_wave_phase_step_per_node __asm__("D_L00_001616FC") = {
#include "data_inc/l00/D_L00_001616FC.inc"
};

u32 D_L00_00161700[1] = {
#include "data_inc/l00/D_L00_00161700.inc"
};

float D_L00_00161704 = {
#include "data_inc/l00/D_L00_00161704.inc"
};

float l00_beam_ring_start_radius __asm__("D_L00_00161708") = {
#include "data_inc/l00/D_L00_00161708.inc"
};

float l00_beam_ring_end_radius __asm__("D_L00_0016170C") = {
#include "data_inc/l00/D_L00_0016170C.inc"
};

float beam_ring_band_texture_u_step __asm__("D_L00_00161710") = {
#include "data_inc/l00/D_L00_00161710.inc"
};

float beam_ring_face_texture_v_step __asm__("D_L00_00161714") = {
#include "data_inc/l00/D_L00_00161714.inc"
};

float beam_ring_texture_u_scroll_speed __asm__("D_L00_0016171C") = {
#include "data_inc/l00/D_L00_0016171C.inc"
};

float beam_ring_texture_v_scroll_speed __asm__("D_L00_00161728") = {
#include "data_inc/l00/D_L00_00161728.inc"
};

float l00_beam_rail_wave_start_amplitude __asm__("D_L00_0016172C") = {
#include "data_inc/l00/D_L00_0016172C.inc"
};

float l00_beam_rail_wave_end_amplitude __asm__("D_L00_00161730") = {
#include "data_inc/l00/D_L00_00161730.inc"
};

float l00_beam_origin_particle_speed __asm__("D_L00_00161734") = {
#include "data_inc/l00/D_L00_00161734.inc"
};

u32 D_L00_00161738[1] = {
#include "data_inc/l00/D_L00_00161738.inc"
};

float l00_beam_origin_particle_angular_spread __asm__("D_L00_0016173C") = {
#include "data_inc/l00/D_L00_0016173C.inc"
};

float l00_beam_origin_particle_basis_offset_length __asm__("D_L00_00161740") = {
#include "data_inc/l00/D_L00_00161740.inc"
};

int beam_pulse_spawn_interval_frames __asm__("D_L00_00161744") = {
#include "data_inc/l00/D_L00_00161744.inc"
};

float l00_beam_pulse_travel_speed __asm__("D_L00_00161748") = {
#include "data_inc/l00/D_L00_00161748.inc"
};

int l00_beam_pulse_lifetime_frames __asm__("D_L00_0016174C") = {
#include "data_inc/l00/D_L00_0016174C.inc"
};

int l00_beam_pulse_alpha_fade_remaining_frames_threshold __asm__("D_L00_00161750") = {
#include "data_inc/l00/D_L00_00161750.inc"
};

u32 D_L00_00161754[1] = {
#include "data_inc/l00/D_L00_00161754.inc"
};

float l00_beam_pulse_end_corner_scale __asm__("D_L00_00161758") = {
#include "data_inc/l00/D_L00_00161758.inc"
};

float l00_beam_pulse_start_corner_scale __asm__("D_L00_0016175C") = {
#include "data_inc/l00/D_L00_0016175C.inc"
};

int beam_pulse_default_rgb __asm__("D_L00_00161760") = {
#include "data_inc/l00/D_L00_00161760.inc"
};

int D_L00_00161764 = {
#include "data_inc/l00/D_L00_00161764.inc"
};

float l00_beam_pulse_alpha_decrement_per_update __asm__("D_L00_00161768") = {
#include "data_inc/l00/D_L00_00161768.inc"
};

int beam_rail_first_pass_alpha __asm__("D_L00_0016176C") = {
#include "data_inc/l00/D_L00_0016176C.inc"
};

int beam_rail_second_pass_alpha __asm__("D_L00_00161770") = {
#include "data_inc/l00/D_L00_00161770.inc"
};

float beam_rail_first_pass_half_width __asm__("D_L00_00161774") = {
#include "data_inc/l00/D_L00_00161774.inc"
};

float beam_rail_second_pass_half_width __asm__("D_L00_00161778") = {
#include "data_inc/l00/D_L00_00161778.inc"
};

float beam_rail_second_pass_segment_extension_factor __asm__("D_L00_0016177C") = {
#include "data_inc/l00/D_L00_0016177C.inc"
};

int beam_rail_first_pass_base_vertex_color __asm__("D_L00_00161780") = {
#include "data_inc/l00/D_L00_00161780.inc"
};

int beam_first_rail_second_pass_base_vertex_color __asm__("D_L00_00161784") = {
#include "data_inc/l00/D_L00_00161784.inc"
};

int beam_second_rail_second_pass_base_vertex_color __asm__("D_L00_00161788") = {
#include "data_inc/l00/D_L00_00161788.inc"
};

u32 D_L00_0016178C[1] = {0};

float beam_rail_first_pass_texture_u_scroll_speed __asm__("D_L00_00161790") = {
#include "data_inc/l00/D_L00_00161790.inc"
};

int beam_ring_default_vertex_color __asm__("D_L00_00161794") = {
#include "data_inc/l00/D_L00_00161794.inc"
};

int D_L00_00161798 = {
#include "data_inc/l00/D_L00_00161798.inc"
};

int beam_ring_texture_index __asm__("D_L00_0016179C") = {
#include "data_inc/l00/D_L00_0016179C.inc"
};

u32 D_L00_001617A0[1] = {0};

int beam_rail_first_pass_texture_index __asm__("D_L00_001617A4") = {
#include "data_inc/l00/D_L00_001617A4.inc"
};

int beam_rail_second_pass_texture_index __asm__("D_L00_001617A8") = {
#include "data_inc/l00/D_L00_001617A8.inc"
};

float beam_origin_quad_first_pass_corner_scale __asm__("D_L00_001617AC") = {
#include "data_inc/l00/D_L00_001617AC.inc"
};

float beam_origin_quad_second_pass_corner_scale __asm__("D_L00_001617B0") = {
#include "data_inc/l00/D_L00_001617B0.inc"
};

float beam_origin_quad_basis_offset_length __asm__("D_L00_001617B4") = {
#include "data_inc/l00/D_L00_001617B4.inc"
};

int beam_origin_quad_first_pass_vertex_color __asm__("D_L00_001617B8") = {
#include "data_inc/l00/D_L00_001617B8.inc"
};

u32 D_L00_001617C0[1] = {0};

u32 D_L00_001617C4[1] = {0};

u32 D_L00_001617D4[1] = {0};

u32 D_L00_001617E4[1] = {0};

u32 D_L00_001617F4[1] = {0};

u32 D_L00_00161804[1] = {0};

u32 D_L00_00161814[1] = {0};

u32 D_L00_00161828[2] = {
#include "data_inc/l00/D_L00_00161828.inc"
};

u32 D_L00_00161834[1] = {0};

u32 D_L00_0016183C[1] = {
#include "data_inc/l00/D_L00_0016183C.inc"
};

u32 D_L00_00161840[4] = {
#include "data_inc/l00/D_L00_00161840.inc"
};

float homing_shot_trail_initial_size_min __asm__("D_L00_00161870") = {
#include "data_inc/l00/D_L00_00161870.inc"
};

float homing_shot_trail_initial_size_max __asm__("D_L00_00161874") = {
#include "data_inc/l00/D_L00_00161874.inc"
};

float homing_shot_trail_size_blend_target __asm__("D_L00_00161878") = {
#include "data_inc/l00/D_L00_00161878.inc"
};

f32 jitter __asm__("D_L00_0016187C") = {
#include "data_inc/l00/D_L00_0016187C.inc"
};

f32 trail_speed __asm__("D_L00_00161880") = {
#include "data_inc/l00/D_L00_00161880.inc"
};

f32 trail_decay __asm__("D_L00_00161884") = {
#include "data_inc/l00/D_L00_00161884.inc"
};

struct {
    u8   m0[1];
    char m1[7];
} D_L00_00161888 = {
#include "data_inc/l00/D_L00_00161888.inc"
};

u32 D_L00_00161890[1] = {0};

u32 D_L00_00161894[3] = {
#include "data_inc/l00/D_L00_00161894.inc"
};

float falling_moby_horizontal_velocity_scale __asm__("D_L00_001618A8") = {
#include "data_inc/l00/D_L00_001618A8.inc"
};

f32 D_L00_001618AC[7] = {
#include "data_inc/l00/D_L00_001618AC.inc"
};

f32 crate_drop_horizontal_launch_speed_max __asm__("D_L00_001618C8") = {
#include "data_inc/l00/D_L00_001618C8.inc"
};

f32 crate_drop_vertical_launch_speed_min __asm__("D_L00_001618CC") = {
#include "data_inc/l00/D_L00_001618CC.inc"
};

f32 crate_drop_vertical_launch_speed_max __asm__("D_L00_001618D0") = {
#include "data_inc/l00/D_L00_001618D0.inc"
};

u32 D_L00_001618DC[1] = {0};

u32 D_L00_001618E0[1] = {
#include "data_inc/l00/D_L00_001618E0.inc"
};

u32 D_L00_001618E4[1] = {0};

u32 D_L00_001618E8[1] = {
#include "data_inc/l00/D_L00_001618E8.inc"
};

u32 D_L00_001618EC[1] = {
#include "data_inc/l00/D_L00_001618EC.inc"
};

u32 D_L00_001618F0[1] = {
#include "data_inc/l00/D_L00_001618F0.inc"
};

u32 D_L00_001618F4[3] = {
#include "data_inc/l00/D_L00_001618F4.inc"
};

u32 D_L00_00161900[1] = {0};

int metal_detector_trail_blend_subtrahend_selector __asm__("D_L00_00161904") = {
#include "data_inc/l00/D_L00_00161904.inc"
};

u32 D_L00_00161908[1] = {0};

int metal_detector_trail_blend_addend_selector __asm__("D_L00_0016190C") = {
#include "data_inc/l00/D_L00_0016190C.inc"
};

int metal_detector_trail_blend_fixed_alpha __asm__("D_L00_00161910") = {
#include "data_inc/l00/D_L00_00161910.inc"
};

int metal_detector_trail_initial_quad_color __asm__("D_L00_00161914") = {
#include "data_inc/l00/D_L00_00161914.inc"
};

int metal_detector_trail_texture_selector __asm__("D_L00_00161918") = {
#include "data_inc/l00/D_L00_00161918.inc"
};

s32 metal_detector_aim_perpendicular_cross_direction_row_index __asm__("D_L00_0016191C") = {
#include "data_inc/l00/D_L00_0016191C.inc"
};

u32 D_L00_00161920[1] = {0};

s32 metal_detector_aim_perpendicular_row_index __asm__("D_L00_00161924") = {
#include "data_inc/l00/D_L00_00161924.inc"
};

u32 D_L00_00161928[1] = {
#include "data_inc/l00/D_L00_00161928.inc"
};

s32 metal_detector_aim_direction_normalization_length __asm__("D_L00_0016192C") = {
#include "data_inc/l00/D_L00_0016192C.inc"
};

s32 metal_detector_aim_perpendicular_normalization_length __asm__("D_L00_00161930") = {
#include "data_inc/l00/D_L00_00161930.inc"
};

u32 D_L00_00161934[3] = {0};

f32 D_L00_00161940[4] = {
#include "data_inc/l00/D_L00_00161940.inc"
};

f32 metal_detector_aim_yaw_limit_degrees __asm__("D_L00_00161950") = {
#include "data_inc/l00/D_L00_00161950.inc"
};

f32 metal_detector_aim_pitch_limit_degrees __asm__("D_L00_00161954") = {
#include "data_inc/l00/D_L00_00161954.inc"
};

u32 D_L00_00161958[2] = {0};

u32 D_L00_00161960[3] = {
#include "data_inc/l00/D_L00_00161960.inc"
};

float D_L00_0016196C = {
#include "data_inc/l00/D_L00_0016196C.inc"
};

f32 l00_horny_toad_knockback_gravity __asm__("D_L00_00161970") = {
#include "data_inc/l00/D_L00_00161970.inc"
};

f32 l00_horny_toad_knockback_horizontal_deceleration __asm__("D_L00_00161974") = {
#include "data_inc/l00/D_L00_00161974.inc"
};

f32 l00_horny_toad_knockback_horizontal_speed __asm__("D_L00_00161978") = {
#include "data_inc/l00/D_L00_00161978.inc"
};

f32 l00_horny_toad_knockback_vertical_speed __asm__("D_L00_0016197C") = {
#include "data_inc/l00/D_L00_0016197C.inc"
};

float horny_toad_target_approach_distance_threshold __asm__("D_L00_00161980") = {
#include "data_inc/l00/D_L00_00161980.inc"
};

float horny_toad_target_animation_start_index __asm__("D_L00_00161984") = {
#include "data_inc/l00/D_L00_00161984.inc"
};

f32 l00_horny_toad_knockback_landing_animation_frame __asm__("D_L00_00161988") = {
#include "data_inc/l00/D_L00_00161988.inc"
};

f32 l00_horny_toad_knockback_apex_animation_frame __asm__("D_L00_0016198C") = {
#include "data_inc/l00/D_L00_0016198C.inc"
};

float infobot_slot_path_minimum_speed __asm__("D_L00_00161990") = {
#include "data_inc/l00/D_L00_00161990.inc"
};

u32 D_L00_00161994[1] = {
#include "data_inc/l00/D_L00_00161994.inc"
};

int smoke_fire_particle_steady_alpha __asm__("D_L00_00161998") = {
#include "data_inc/l00/D_L00_00161998.inc"
};

float D_L00_0016199C = {
#include "data_inc/l00/D_L00_0016199C.inc"
};

u32 D_L00_001619A0[2] = {
#include "data_inc/l00/D_L00_001619A0.inc"
};

u32 D_L00_001619A8[3] = {
#include "data_inc/l00/D_L00_001619A8.inc"
};

float smoke_fire_emitted_particle_position_spread __asm__("D_L00_001619B4") = {
#include "data_inc/l00/D_L00_001619B4.inc"
};

float smoke_fire_emitted_particle_random_scalar_upper_bound __asm__("D_L00_001619B8") = {
#include "data_inc/l00/D_L00_001619B8.inc"
};

int smoke_fire_emission_attempts_per_update __asm__("D_L00_001619BC") = {
#include "data_inc/l00/D_L00_001619BC.inc"
};

u32 D_L00_001619C0[1] = {0};

int smoke_fire_emitted_particle_sign_randomized_sample_max __asm__("D_L00_001619C4") = {
#include "data_inc/l00/D_L00_001619C4.inc"
};

int smoke_fire_emitted_particle_base_color __asm__("D_L00_001619C8") = {
#include "data_inc/l00/D_L00_001619C8.inc"
};

u32 D_L00_001619CC[5] = {
#include "data_inc/l00/D_L00_001619CC.inc"
};

float smoke_fire_far_culling_distance __asm__("D_L00_001619E0") = {
#include "data_inc/l00/D_L00_001619E0.inc"
};

u32 D_L00_001619E4[3] = {
#include "data_inc/l00/D_L00_001619E4.inc"
};

f32 nanotech_ball_slot_offset_transform_amount __asm__("D_L00_001619F0") = {
#include "data_inc/l00/D_L00_001619F0.inc"
};

u32 D_L00_001619F4[1] = {
#include "data_inc/l00/D_L00_001619F4.inc"
};

float D_L00_001619F8 = {
#include "data_inc/l00/D_L00_001619F8.inc"
};

float D_L00_001619FC = {
#include "data_inc/l00/D_L00_001619FC.inc"
};

int nanotech_ball_particle_color __asm__("D_L00_00161A00") = {
#include "data_inc/l00/D_L00_00161A00.inc"
};

u32 D_L00_00161A04[2] = {0};

float nanotech_ball_bob_phase_step __asm__("D_L00_00161A0C") = {
#include "data_inc/l00/D_L00_00161A0C.inc"
};

float l00_nanotech_ball_bob_amplitude __asm__("D_L00_00161A10") = {
#include "data_inc/l00/D_L00_00161A10.inc"
};

u32 D_L00_00161A14[10] = {
#include "data_inc/l00/D_L00_00161A14.inc"
};

int nanotech_ball_collection_lifetime_frames __asm__("D_L00_00161A3C") = {
#include "data_inc/l00/D_L00_00161A3C.inc"
};

int nanotech_ball_full_health_invulnerable_collection_min_frames __asm__("D_L00_00161A40") = {
#include "data_inc/l00/D_L00_00161A40.inc"
};

int nanotech_ball_slot_collection_min_frames __asm__("D_L00_00161A44") = {
#include "data_inc/l00/D_L00_00161A44.inc"
};

int nanotech_ball_slot_collection_max_frames __asm__("D_L00_00161A48") = {
#include "data_inc/l00/D_L00_00161A48.inc"
};

u32 D_L00_00161A4C[1] = {
#include "data_inc/l00/D_L00_00161A4C.inc"
};

float nanotech_ball_collection_curve_radius __asm__("D_L00_00161A50") = {
#include "data_inc/l00/D_L00_00161A50.inc"
};

float nanotech_ball_collection_target_gravity_offset __asm__("D_L00_00161A54") = {
#include "data_inc/l00/D_L00_00161A54.inc"
};

u32 D_L00_00161A58[1] = {
#include "data_inc/l00/D_L00_00161A58.inc"
};

float nanotech_ball_slot_scale_pulse_amplitude __asm__("D_L00_00161A5C") = {
#include "data_inc/l00/D_L00_00161A5C.inc"
};

float nanotech_ball_collection_gravity_scale_range_start __asm__("D_L00_00161A60") = {
#include "data_inc/l00/D_L00_00161A60.inc"
};

float nanotech_ball_collection_gravity_scale_range_end __asm__("D_L00_00161A64") = {
#include "data_inc/l00/D_L00_00161A64.inc"
};

u32 D_L00_00161A68[1] = {
#include "data_inc/l00/D_L00_00161A68.inc"
};

int nanotech_ball_collection_first_particle_color __asm__("D_L00_00161A6C") = {
#include "data_inc/l00/D_L00_00161A6C.inc"
};

int nanotech_ball_collection_second_particle_color __asm__("D_L00_00161A70") = {
#include "data_inc/l00/D_L00_00161A70.inc"
};

float nanotech_ball_collection_first_particle_scale_factor __asm__("D_L00_00161A74") = {
#include "data_inc/l00/D_L00_00161A74.inc"
};

float nanotech_ball_collection_second_particle_scale_factor __asm__("D_L00_00161A78") = {
#include "data_inc/l00/D_L00_00161A78.inc"
};

s32 nanotech_ball_collection_color_range_start __asm__("D_L00_00161A7C") = {
#include "data_inc/l00/D_L00_00161A7C.inc"
};

s32 nanotech_ball_collection_color_range_end __asm__("D_L00_00161A80") = {
#include "data_inc/l00/D_L00_00161A80.inc"
};

u32 D_L00_00161A84[1] = {0};

s32 nanotech_ball_collection_particle_byte_source_index __asm__("D_L00_00161A88") = {
#include "data_inc/l00/D_L00_00161A88.inc"
};

u32 D_L00_00161A8C[1] = {0};

f32 D_L00_00161A90[4] = {
#include "data_inc/l00/D_L00_00161A90.inc"
};

f32 D_L00_00161AA0[4] = {
#include "data_inc/l00/D_L00_00161AA0.inc"
};

f32 D_L00_00161AB0[4] = {
#include "data_inc/l00/D_L00_00161AB0.inc"
};

u32 D_L00_00161AC0[1] = {0};

int l00_nanotech_ball_blend_subtrahend_color_selector __asm__("D_L00_00161AC4") = {
#include "data_inc/l00/D_L00_00161AC4.inc"
};

u32 D_L00_00161AC8[1] = {0};

int l00_nanotech_ball_blend_addend_color_selector __asm__("D_L00_00161ACC") = {
#include "data_inc/l00/D_L00_00161ACC.inc"
};

int l00_nanotech_ball_blend_fixed_alpha __asm__("D_L00_00161AD0") = {
#include "data_inc/l00/D_L00_00161AD0.inc"
};

int l00_nanotech_ball_mesh_texture_index __asm__("D_L00_00161AD4") = {
#include "data_inc/l00/D_L00_00161AD4.inc"
};

u32 l00_nanotech_ball_initial_quad_color __asm__("D_L00_00161AD8") = {
#include "data_inc/l00/D_L00_00161AD8.inc"
};

float l00_nanotech_ball_pulse_quad_base_scale __asm__("D_L00_00161ADC") = {
#include "data_inc/l00/D_L00_00161ADC.inc"
};

u32 l00_nanotech_ball_pulse_quad_base_color __asm__("D_L00_00161AE0") = {
#include "data_inc/l00/D_L00_00161AE0.inc"
};

int l00_nanotech_ball_state_one_quad_texture_index __asm__("D_L00_00161AE4") = {
#include "data_inc/l00/D_L00_00161AE4.inc"
};

float l00_nanotech_ball_state_one_quad_uv_vector_length __asm__("D_L00_00161AE8") = {
#include "data_inc/l00/D_L00_00161AE8.inc"
};

float D_L00_00161AEC = {
#include "data_inc/l00/D_L00_00161AEC.inc"
};

u32 D_L00_00161AF0[8] = {0};

u32 D_L00_00161B10[4] = {0};

u32 D_L00_00161B24[3] = {
#include "data_inc/l00/D_L00_00161B24.inc"
};

u32 D_L00_00161B30[4] = {
#include "data_inc/l00/D_L00_00161B30.inc"
};

u32 D_L00_00161B48[1] = {0};

u32 D_L00_00161B4C[1] = {0};

u32 D_L00_00161B54[1] = {0};

u32 D_L00_00161B5C[1] = {0};

u32 D_L00_00161B60[4] = {0};

u32 D_L00_00161B70[4] = {0};

u32 D_L00_00161B80[1] = {0};

u32 D_L00_00161B84[3] = {0};

u32 D_L00_00161B9C[1] = {
#include "data_inc/l00/D_L00_00161B9C.inc"
};

u32 D_L00_00161BA0[2] = {
#include "data_inc/l00/D_L00_00161BA0.inc"
};

u32 D_L00_00161BA8[2] = {
#include "data_inc/l00/D_L00_00161BA8.inc"
};

u32 D_L00_00161BB8[6] = {
#include "data_inc/l00/D_L00_00161BB8.inc"
};

f32 veldin_robot_knockback_gravity __asm__("D_L00_00161BD4") = {
#include "data_inc/l00/D_L00_00161BD4.inc"
};

f32 veldin_robot_knockback_xy_speed_step __asm__("D_L00_00161BD8") = {
#include "data_inc/l00/D_L00_00161BD8.inc"
};

u32 D_L00_00161BF4[1] = {0};

u32 D_L00_00161BF8[4] = {0};

u32 D_L00_00161C08[4] = {0};

u32 D_L00_00161C18[4] = {0};

u32 D_L00_00161C28[4] = {0};

u32 D_L00_00161C38[4] = {0};

u32 D_L00_00161C48[4] = {0};

u32 D_L00_00161C58[4] = {0};

u32 D_L00_00161C68[4] = {0};

u32 D_L00_00161C78[4] = {0};

u32 D_L00_00161C88[4] = {0};

float D_L00_00161CA0 = {
#include "data_inc/l00/D_L00_00161CA0.inc"
};

f32 D_L00_00161CA4[2] = {
#include "data_inc/l00/D_L00_00161CA4.inc"
};

u32 D_L00_00161CB4[1] = {
#include "data_inc/l00/D_L00_00161CB4.inc"
};

float follow_camera_collision_retraction_rate __asm__("D_L00_00161CB8") = {
#include "data_inc/l00/D_L00_00161CB8.inc"
};

float follow_camera_pitch_input_tracking_step_limit __asm__("D_L00_00161CBC") = {
#include "data_inc/l00/D_L00_00161CBC.inc"
};

float follow_camera_pitch_input_return_step_limit __asm__("D_L00_00161CC0") = {
#include "data_inc/l00/D_L00_00161CC0.inc"
};

float follow_camera_pitch_angle_step_limit __asm__("D_L00_00161CC4") = {
#include "data_inc/l00/D_L00_00161CC4.inc"
};

f32 D_L00_00161CC8[2] = {
#include "data_inc/l00/D_L00_00161CC8.inc"
};

f32 follow_camera_minimum_retracted_orbit_distance __asm__("D_L00_00161CD0") = {
#include "data_inc/l00/D_L00_00161CD0.inc"
};

f32 D_L00_00161CD4[1] = {
#include "data_inc/l00/D_L00_00161CD4.inc"
};

u32 D_L00_00161CD8[1] = {
#include "data_inc/l00/D_L00_00161CD8.inc"
};

float l00_follow_camera_collision_probe_step_growth_factor __asm__("D_L00_00161CDC") = {
#include "data_inc/l00/D_L00_00161CDC.inc"
};

float l00_follow_camera_collision_probe_count __asm__("D_L00_00161CE0") = {
#include "data_inc/l00/D_L00_00161CE0.inc"
};

float l00_follow_camera_collision_probe_scale __asm__("D_L00_00161CE4") = {
#include "data_inc/l00/D_L00_00161CE4.inc"
};

f32 D_L00_00161CE8[1] = {
#include "data_inc/l00/D_L00_00161CE8.inc"
};

u32 D_L00_00161CF4[1] = {
#include "data_inc/l00/D_L00_00161CF4.inc"
};

u32 D_L00_00161CF8[1] = {
#include "data_inc/l00/D_L00_00161CF8.inc"
};

u32 D_L00_00161CFC[1] = {
#include "data_inc/l00/D_L00_00161CFC.inc"
};

u32 D_L00_00161D00[1] = {
#include "data_inc/l00/D_L00_00161D00.inc"
};

float follow_camera_orbit_distance_damping __asm__("D_L00_00161D04") = {
#include "data_inc/l00/D_L00_00161D04.inc"
};

float follow_camera_orbit_height_damping __asm__("D_L00_00161D08") = {
#include "data_inc/l00/D_L00_00161D08.inc"
};

u32 D_L00_00161D0C[1] = {
#include "data_inc/l00/D_L00_00161D0C.inc"
};

u32 D_L00_00161D10[1] = {
#include "data_inc/l00/D_L00_00161D10.inc"
};

float D_L00_00161D1C = {
#include "data_inc/l00/D_L00_00161D1C.inc"
};

u32 D_L00_00161D24[1] = {
#include "data_inc/l00/D_L00_00161D24.inc"
};

f32 follow_camera_position_default_stiffness __asm__("D_L00_00161D28") = {
#include "data_inc/l00/D_L00_00161D28.inc"
};

f32 follow_camera_position_default_damping __asm__("D_L00_00161D2C") = {
#include "data_inc/l00/D_L00_00161D2C.inc"
};

f32 follow_camera_position_transition_end_stiffness __asm__("D_L00_00161D30") = {
#include "data_inc/l00/D_L00_00161D30.inc"
};

f32 follow_camera_position_transition_end_damping __asm__("D_L00_00161D34") = {
#include "data_inc/l00/D_L00_00161D34.inc"
};

u16 D_L00_00161D3A[1] = {0};

u32 D_L00_00161D3C[1] = {
#include "data_inc/l00/D_L00_00161D3C.inc"
};

u16 D_L00_00161D42[1] = {0};

u32 D_L00_00161D44[1] = {
#include "data_inc/l00/D_L00_00161D44.inc"
};

u32 D_L00_00161D48[1] = {
#include "data_inc/l00/D_L00_00161D48.inc"
};

u16 D_L00_00161D4E[1] = {0};

u32 D_L00_00161D50[1] = {
#include "data_inc/l00/D_L00_00161D50.inc"
};

u32 D_L00_00161D54[1] = {
#include "data_inc/l00/D_L00_00161D54.inc"
};

u32 D_L00_00161D58[1] = {
#include "data_inc/l00/D_L00_00161D58.inc"
};

u16 D_L00_00161D5E[1] = {0};

u32 D_L00_00161D60[1] = {
#include "data_inc/l00/D_L00_00161D60.inc"
};

u32 D_L00_00161D64[1] = {
#include "data_inc/l00/D_L00_00161D64.inc"
};

u32 D_L00_00161D68[1] = {
#include "data_inc/l00/D_L00_00161D68.inc"
};

u16 D_L00_00161D6E[1] = {0};

u32 D_L00_00161D70[2] = {
#include "data_inc/l00/D_L00_00161D70.inc"
};

u16 D_L00_00161D7A[1] = {0};

u32 D_L00_00161D7C[1] = {
#include "data_inc/l00/D_L00_00161D7C.inc"
};

u32 D_L00_00161D80[1] = {
#include "data_inc/l00/D_L00_00161D80.inc"
};

f32 follow_camera_rotation_slide_trigger_threshold __asm__("D_L00_00161D84") = {
#include "data_inc/l00/D_L00_00161D84.inc"
};

f32 follow_camera_rotation_slide_lateral_spring_target __asm__("D_L00_00161D88") = {
#include "data_inc/l00/D_L00_00161D88.inc"
};

u32 D_L00_00161D8C[1] = {0};

u32 D_L00_00161D90[1] = {0};

u32 D_L00_00161D94[1] = {0};

f32 follow_camera_vehicle_offset_scale __asm__("D_L00_00161D98") = {
#include "data_inc/l00/D_L00_00161D98.inc"
};

f32 follow_camera_vehicle_orbit_distance __asm__("D_L00_00161D9C") = {
#include "data_inc/l00/D_L00_00161D9C.inc"
};

f32 follow_camera_vehicle_orbit_height __asm__("D_L00_00161DA0") = {
#include "data_inc/l00/D_L00_00161DA0.inc"
};

f32 follow_camera_vehicle_collision_probe_step_growth_factor __asm__("D_L00_00161DA4") = {
#include "data_inc/l00/D_L00_00161DA4.inc"
};

f32 follow_camera_vehicle_collision_probe_scale __asm__("D_L00_00161DA8") = {
#include "data_inc/l00/D_L00_00161DA8.inc"
};

u32 D_L00_00161DAC[1] = {0};

u32 D_L00_00161DB8[2] = {
#include "data_inc/l00/D_L00_00161DB8.inc"
};

u32 D_L00_00161DC0[1] = {0};

float hero_aligned_camera_rotation_gain_at_unit_input __asm__("D_L00_00161DC4") = {
#include "data_inc/l00/D_L00_00161DC4.inc"
};

float hero_aligned_camera_input_stiffness __asm__("D_L00_00161DC8") = {
#include "data_inc/l00/D_L00_00161DC8.inc"
};

float hero_aligned_camera_input_damping __asm__("D_L00_00161DCC") = {
#include "data_inc/l00/D_L00_00161DCC.inc"
};

u32 D_L00_00161DD0[1] = {0};

float D_L00_00161DD4 = {
#include "data_inc/l00/D_L00_00161DD4.inc"
};

u32 D_L00_00161DDC[5] = {
#include "data_inc/l00/D_L00_00161DDC.inc"
};
