/* Level 02 .lit from 0x0015EF00 to 0x001623A0 that no other file defines:
 * each object is what the level loads at its address, with the name and type the level
 * code reads it by, or its address while the code has none. Its values come from your
 * own level records (scripts/data_in_c.py), checked by make overlays. */
#include "types.h"

u32 D_L02_0015EF00[16] = {
#include "data_inc/l02/D_L02_0015EF00.inc"
};

u32 D_L02_0015EF48[1] = {0};

u32 D_L02_0015F650[4] = {
#include "data_inc/l02/D_L02_0015F650.inc"
};

f32 D_L02_0015F664[4] = {
#include "data_inc/l02/D_L02_0015F664.inc"
};

u32 D_L02_0015F688[1] = {0};

u32 D_L02_0015F698[2] = {0};

u8 D_L02_0015F6A9[3] = {0};

u32 D_L02_0015F6AC[3] = {
#include "data_inc/l02/D_L02_0015F6AC.inc"
};

u16 D_L02_0015F6BA[1] = {
#include "data_inc/l02/D_L02_0015F6BA.inc"
};

u32 D_L02_0015F6BC[3] = {
#include "data_inc/l02/D_L02_0015F6BC.inc"
};

u32 D_L02_0015F6CC[3] = {
#include "data_inc/l02/D_L02_0015F6CC.inc"
};

u32 D_L02_0015F6F4[1] = {0};

u32 D_L02_0015F6FC[3] = {
#include "data_inc/l02/D_L02_0015F6FC.inc"
};

u32 D_L02_0015F714[1] = {0};

u32 D_L02_0015F730[2] = {0};

u32 D_L02_0015F73C[1] = {0};

u32 D_L02_0015F744[1] = {0};

struct {
    char m0[16];
    u32  m10[14];
} D_L02_0015FAF8 = {
#include "data_inc/l02/D_L02_0015FAF8.inc"
};

u32 D_L02_0015FB40[4] = {
#include "data_inc/l02/D_L02_0015FB40.inc"
};

u32 D_L02_0015FB54[11] = {0};

u32 D_L02_0015FB84[15] = {0};

u32 D_L02_0015FBC8[14] = {0};

u32 D_L02_0015FC04[1] = {
#include "data_inc/l02/D_L02_0015FC04.inc"
};

u16 D_L02_0015FC08[1] = {
#include "data_inc/l02/D_L02_0015FC08.inc"
};

u16 D_L02_0015FC2A[1] = {
#include "data_inc/l02/D_L02_0015FC2A.inc"
};

u32 D_L02_0015FC2C[1] = {
#include "data_inc/l02/D_L02_0015FC2C.inc"
};

struct {
    char m0[12];
    u32  mC[1];
    char m10[12];
    u32  m1C[1];
} D_L02_0015FC30 = {
#include "data_inc/l02/D_L02_0015FC30.inc"
};

struct {
    char m0[12];
    u32  mC[1];
} D_L02_0015FC50 = {
#include "data_inc/l02/D_L02_0015FC50.inc"
};

struct {
    char m0[12];
    u32  mC[1];
} D_L02_0015FC60 = {
#include "data_inc/l02/D_L02_0015FC60.inc"
};

struct {
    char m0[12];
    u32  mC[1];
} D_L02_0015FC70 = {
#include "data_inc/l02/D_L02_0015FC70.inc"
};

u32 D_L02_0015FC80[2] = {
#include "data_inc/l02/D_L02_0015FC80.inc"
};

u32 D_L02_0015FC90[2] = {0};

struct {
    u32  m0[1];
    char m4[8];
} D_L02_0015FCAC = {
#include "data_inc/l02/D_L02_0015FCAC.inc"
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
} D_L02_0015FCB8 = {
#include "data_inc/l02/D_L02_0015FCB8.inc"
};

u32 D_L02_0015FF58[10] = {
#include "data_inc/l02/D_L02_0015FF58.inc"
};

u32 D_L02_00160018[10] = {0};

u32 D_L02_00160044[15] = {0};

u32 D_L02_00160090[2] = {
#include "data_inc/l02/D_L02_00160090.inc"
};

struct {
    u32  m0[2];
    char m8[12];
    u32  m14[1];
    char m18[12];
    u32  m24[1];
} D_L02_00160098 = {
#include "data_inc/l02/D_L02_00160098.inc"
};

struct {
    char m0[12];
    u32  mC[1];
} D_L02_001600C0 = {
#include "data_inc/l02/D_L02_001600C0.inc"
};

float l02_effect_particle_travel_step_limit __asm__("D_L02_001600D0") = {
#include "data_inc/l02/D_L02_001600D0.inc"
};

int l02_effect_alternate_particle_count __asm__("D_L02_001600D4") = {
#include "data_inc/l02/D_L02_001600D4.inc"
};

int l02_effect_default_particle_count __asm__("D_L02_001600D8") = {
#include "data_inc/l02/D_L02_001600D8.inc"
};

float l02_effect_particle_full_travel_spread __asm__("D_L02_001600DC") = {
#include "data_inc/l02/D_L02_001600DC.inc"
};

float l02_effect_particle_zero_travel_spread __asm__("D_L02_001600E0") = {
#include "data_inc/l02/D_L02_001600E0.inc"
};

u32 D_L02_001600EC[1] = {0};

u32 D_L02_001600FC[1] = {0};

u16 D_L02_00160112[1] = {0};

u8 D_L02_00160119[3] = {0};

struct {
    u32  m0[1];
    char m4[8];
} D_L02_0016011C = {
#include "data_inc/l02/D_L02_0016011C.inc"
};

u32 D_L02_001609A0[40] = {
#include "data_inc/l02/D_L02_001609A0.inc"
};

u32 D_L02_00160A40[4] = {
#include "data_inc/l02/D_L02_00160A40.inc"
};

u32 D_L02_00160A50[4] = {
#include "data_inc/l02/D_L02_00160A50.inc"
};

u32 D_L02_00160A60[4] = {
#include "data_inc/l02/D_L02_00160A60.inc"
};

u32 D_L02_00160A70[8] = {
#include "data_inc/l02/D_L02_00160A70.inc"
};

u32 D_L02_00160A90[4] = {
#include "data_inc/l02/D_L02_00160A90.inc"
};

u32 D_L02_00160AA0[4] = {
#include "data_inc/l02/D_L02_00160AA0.inc"
};

u32 D_L02_00160AB0[4] = {
#include "data_inc/l02/D_L02_00160AB0.inc"
};

u32 D_L02_00160AC0[4] = {
#include "data_inc/l02/D_L02_00160AC0.inc"
};

u32 D_L02_00160AD0[4] = {
#include "data_inc/l02/D_L02_00160AD0.inc"
};

u32 D_L02_00160AE0[4] = {
#include "data_inc/l02/D_L02_00160AE0.inc"
};

u32 D_L02_00160AF0[4] = {
#include "data_inc/l02/D_L02_00160AF0.inc"
};

u32 D_L02_00160B00[8] = {
#include "data_inc/l02/D_L02_00160B00.inc"
};

u32 D_L02_00160B20[4] = {
#include "data_inc/l02/D_L02_00160B20.inc"
};

u32 D_L02_00160B30[4] = {
#include "data_inc/l02/D_L02_00160B30.inc"
};

u32 D_L02_00160B40[4] = {
#include "data_inc/l02/D_L02_00160B40.inc"
};

u32 D_L02_00160B50[4] = {
#include "data_inc/l02/D_L02_00160B50.inc"
};

u32 D_L02_00160B60[4] = {
#include "data_inc/l02/D_L02_00160B60.inc"
};

u32 D_L02_00160B70[1] = {
#include "data_inc/l02/D_L02_00160B70.inc"
};

u32 D_L02_00160B74[3] = {
#include "data_inc/l02/D_L02_00160B74.inc"
};

u32 D_L02_00160B80[4] = {
#include "data_inc/l02/D_L02_00160B80.inc"
};

u32 D_L02_00160B90[4] = {
#include "data_inc/l02/D_L02_00160B90.inc"
};

u32 D_L02_00160BA0[4] = {
#include "data_inc/l02/D_L02_00160BA0.inc"
};

u32 D_L02_00160BB0[16] = {
#include "data_inc/l02/D_L02_00160BB0.inc"
};

struct {
    u32  m0[6];
    char m18[4];
    u32  m1C[3];
} D_L02_00160BF0 = {
#include "data_inc/l02/D_L02_00160BF0.inc"
};

struct {
    u32  m0[2];
    char m8[8];
    char m10[8];
    char m18[8];
    char m20[8];
} D_L02_00160C18 = {
#include "data_inc/l02/D_L02_00160C18.inc"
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
} D_L02_00160C40 = {
#include "data_inc/l02/D_L02_00160C40.inc"
};

struct {
    u32  m0[2];
    char m8[8];
    char m10[8];
} D_L02_00160CA8 = {
#include "data_inc/l02/D_L02_00160CA8.inc"
};

struct {
    u32  m0[4];
    char m10[8];
    char m18[4];
    u32  m1C[1];
} D_L02_00160CC0 = {
#include "data_inc/l02/D_L02_00160CC0.inc"
};

struct {
    u32  m0[2];
    char m8[8];
} D_L02_00160CE0 = {
#include "data_inc/l02/D_L02_00160CE0.inc"
};

struct {
    u32  m0[2];
    char m8[8];
    char m10[8];
} D_L02_00160CF0 = {
#include "data_inc/l02/D_L02_00160CF0.inc"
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
} D_L02_00160D08 = {
#include "data_inc/l02/D_L02_00160D08.inc"
};

u32 D_L02_00160EC0[8] = {
#include "data_inc/l02/D_L02_00160EC0.inc"
};

u32 D_L02_00160EE0[8] = {
#include "data_inc/l02/D_L02_00160EE0.inc"
};

u32 D_L02_00160F00[12] = {
#include "data_inc/l02/D_L02_00160F00.inc"
};

u32 D_L02_00160FE4[3] = {0};

u32 D_L02_00160FF4[1] = {0};

u8 D_L02_00160FF9[3] = {
#include "data_inc/l02/D_L02_00160FF9.inc"
};

struct {
    char m0[8];
    u32  m8[1];
    char mC[12];
    u32  m18[1];
    char m1C[12];
    u32  m28[1];
    char m2C[16];
    char m3C[16];
} D_L02_00160FFC = {
#include "data_inc/l02/D_L02_00160FFC.inc"
};

char D_L02_00161158[8] = {
#include "data_inc/l02/D_L02_00161158.inc"
};

u32 D_L02_00161160[4] = {
#include "data_inc/l02/D_L02_00161160.inc"
};

u32 D_L02_00161170[2] = {
#include "data_inc/l02/D_L02_00161170.inc"
};

u32 D_L02_00161190[1] = {0};

u32 D_L02_00161198[2] = {0};

u32 D_L02_001611D0[1] = {0};

u32 D_L02_001611D4[1] = {0};

u32 D_L02_001611D8[1] = {0};

u32 D_L02_001611DC[1] = {0};

struct {
    char m0[16];
    u32  m10[4];
} D_L02_001611E0 = {
#include "data_inc/l02/D_L02_001611E0.inc"
};

u32 D_L02_00161200[1] = {
#include "data_inc/l02/D_L02_00161200.inc"
};

u32 D_L02_00161360[2] = {
#include "data_inc/l02/D_L02_00161360.inc"
};

u32 D_L02_00161370[1] = {0};

u32 D_L02_00161374[1] = {0};

u32 D_L02_00161378[1] = {0};

u32 D_L02_00161384[3] = {
#include "data_inc/l02/D_L02_00161384.inc"
};

u32 D_L02_00161398[2] = {
#include "data_inc/l02/D_L02_00161398.inc"
};

u16 D_L02_001613A2[1] = {0};

u16 D_L02_001613A6[1] = {
#include "data_inc/l02/D_L02_001613A6.inc"
};

u32 D_L02_001613A8[2] = {0};

u32 D_L02_001613B4[1] = {0};

u32 D_L02_001613B8[1] = {0};

u32 D_L02_001613BC[1] = {0};

u16 D_L02_001613C2[1] = {
#include "data_inc/l02/D_L02_001613C2.inc"
};

u16 D_L02_001613C6[1] = {
#include "data_inc/l02/D_L02_001613C6.inc"
};

u16 D_L02_001613CA[1] = {
#include "data_inc/l02/D_L02_001613CA.inc"
};

u16 D_L02_001613CE[1] = {0};

u16 D_L02_001613D2[1] = {0};

u16 D_L02_001613D6[1] = {0};

u16 D_L02_001613DA[1] = {
#include "data_inc/l02/D_L02_001613DA.inc"
};

u16 D_L02_001613DE[1] = {
#include "data_inc/l02/D_L02_001613DE.inc"
};

u16 D_L02_001613E2[1] = {
#include "data_inc/l02/D_L02_001613E2.inc"
};

u16 D_L02_001613E6[1] = {
#include "data_inc/l02/D_L02_001613E6.inc"
};

u16 D_L02_001613EA[1] = {
#include "data_inc/l02/D_L02_001613EA.inc"
};

u16 D_L02_001613EE[1] = {
#include "data_inc/l02/D_L02_001613EE.inc"
};

u16 D_L02_001613F2[1] = {
#include "data_inc/l02/D_L02_001613F2.inc"
};

u16 D_L02_001613F6[1] = {
#include "data_inc/l02/D_L02_001613F6.inc"
};

u16 D_L02_001613FA[1] = {
#include "data_inc/l02/D_L02_001613FA.inc"
};

u16 D_L02_001613FE[1] = {0};

u16 D_L02_00161402[1] = {
#include "data_inc/l02/D_L02_00161402.inc"
};

u32 D_L02_00161404[1] = {
#include "data_inc/l02/D_L02_00161404.inc"
};

f32 D_L02_00161420[8] = {
#include "data_inc/l02/D_L02_00161420.inc"
};

u32 D_L02_0016144C[1] = {0};

u32 D_L02_00161454[1] = {0};

u32 D_L02_00161468[1] = {
#include "data_inc/l02/D_L02_00161468.inc"
};

u32 D_L02_0016147C[1] = {
#include "data_inc/l02/D_L02_0016147C.inc"
};

u16 D_L02_0016148E[1] = {0};

u32 D_L02_0016149C[1] = {0};

u32 D_L02_001614A4[1] = {0};

u32 D_L02_001614A8[1] = {0};

u8 D_L02_001614B1[3] = {0};

u32 D_L02_001614B4[3] = {0};

f32 D_L02_001614C4[3] = {
#include "data_inc/l02/D_L02_001614C4.inc"
};

f32 D_L02_001614D4[3] = {
#include "data_inc/l02/D_L02_001614D4.inc"
};

u16 D_L02_001614FE[1] = {
#include "data_inc/l02/D_L02_001614FE.inc"
};

u32 D_L02_00161504[1] = {
#include "data_inc/l02/D_L02_00161504.inc"
};

u16 D_L02_0016150A[1] = {
#include "data_inc/l02/D_L02_0016150A.inc"
};

u16 D_L02_0016150E[1] = {
#include "data_inc/l02/D_L02_0016150E.inc"
};

u16 D_L02_00161512[1] = {
#include "data_inc/l02/D_L02_00161512.inc"
};

u16 D_L02_00161516[1] = {
#include "data_inc/l02/D_L02_00161516.inc"
};

u16 D_L02_0016151A[1] = {
#include "data_inc/l02/D_L02_0016151A.inc"
};

u16 D_L02_0016151E[1] = {
#include "data_inc/l02/D_L02_0016151E.inc"
};

u16 D_L02_00161522[1] = {
#include "data_inc/l02/D_L02_00161522.inc"
};

u16 D_L02_00161526[1] = {0};

u16 D_L02_0016152A[1] = {0};

u16 D_L02_0016152E[1] = {0};

u32 D_L02_00161530[12] = {
#include "data_inc/l02/D_L02_00161530.inc"
};

u32 D_L02_001615A8[1] = {
#include "data_inc/l02/D_L02_001615A8.inc"
};

u32 D_L02_001615B0[1] = {
#include "data_inc/l02/D_L02_001615B0.inc"
};

u32 D_L02_001615C4[1] = {
#include "data_inc/l02/D_L02_001615C4.inc"
};

u32 D_L02_001615E4[4] = {
#include "data_inc/l02/D_L02_001615E4.inc"
};

u32 D_L02_00161608[1] = {
#include "data_inc/l02/D_L02_00161608.inc"
};

u32 D_L02_0016160C[1] = {
#include "data_inc/l02/D_L02_0016160C.inc"
};

u32 D_L02_00161614[1] = {
#include "data_inc/l02/D_L02_00161614.inc"
};

u32 D_L02_00161620[2] = {0};

u16 D_L02_0016162A[1] = {0};

u32 D_L02_0016162C[1] = {0};

u16 D_L02_00161632[1] = {0};

u32 D_L02_00161634[1] = {0};

u32 D_L02_00161648[1] = {0};

u32 D_L02_00161658[2] = {
#include "data_inc/l02/D_L02_00161658.inc"
};

u32 D_L02_00161668[3] = {
#include "data_inc/l02/D_L02_00161668.inc"
};

u32 D_L02_001616A0[1] = {0};

u32 D_L02_001616A4[1] = {0};

u32 D_L02_001616A8[1] = {
#include "data_inc/l02/D_L02_001616A8.inc"
};

u32 D_L02_001616B4[2] = {0};

u32 D_L02_001616D0[1] = {
#include "data_inc/l02/D_L02_001616D0.inc"
};

u32 D_L02_001616E0[1] = {
#include "data_inc/l02/D_L02_001616E0.inc"
};

u32 D_L02_001616E4[1] = {
#include "data_inc/l02/D_L02_001616E4.inc"
};

u32 D_L02_001616EC[1] = {
#include "data_inc/l02/D_L02_001616EC.inc"
};

u32 D_L02_001616F8[1] = {
#include "data_inc/l02/D_L02_001616F8.inc"
};

u32 D_L02_00161708[1] = {
#include "data_inc/l02/D_L02_00161708.inc"
};

u32 D_L02_00161714[1] = {
#include "data_inc/l02/D_L02_00161714.inc"
};

u32 D_L02_00161724[1] = {
#include "data_inc/l02/D_L02_00161724.inc"
};

u32 D_L02_0016173C[1] = {
#include "data_inc/l02/D_L02_0016173C.inc"
};

u32 D_L02_00161740[1] = {
#include "data_inc/l02/D_L02_00161740.inc"
};

u32 D_L02_00161744[1] = {
#include "data_inc/l02/D_L02_00161744.inc"
};

u32 D_L02_00161748[1] = {
#include "data_inc/l02/D_L02_00161748.inc"
};

u32 D_L02_0016174C[1] = {
#include "data_inc/l02/D_L02_0016174C.inc"
};

u32 D_L02_00161754[1] = {
#include "data_inc/l02/D_L02_00161754.inc"
};

u32 D_L02_00161758[1] = {
#include "data_inc/l02/D_L02_00161758.inc"
};

u32 D_L02_0016175C[1] = {0};

u32 D_L02_00161760[1] = {
#include "data_inc/l02/D_L02_00161760.inc"
};

u32 D_L02_00161764[1] = {
#include "data_inc/l02/D_L02_00161764.inc"
};

u32 D_L02_0016176C[2] = {
#include "data_inc/l02/D_L02_0016176C.inc"
};

u32 D_L02_00161790[1] = {0};

u32 D_L02_00161794[1] = {0};

u32 D_L02_001617A4[1] = {0};

u32 D_L02_001617B4[1] = {0};

u32 D_L02_001617BC[3] = {0};

u32 D_L02_001617D4[1] = {0};

u32 D_L02_001617DC[3] = {0};

u32 D_L02_001617EC[2] = {0};

u32 D_L02_001617FC[1] = {0};

u32 D_L02_00161804[1] = {0};

u32 D_L02_0016180C[1] = {
#include "data_inc/l02/D_L02_0016180C.inc"
};

u32 D_L02_00161814[3] = {
#include "data_inc/l02/D_L02_00161814.inc"
};

u32 D_L02_00161840[1] = {
#include "data_inc/l02/D_L02_00161840.inc"
};

u32 D_L02_00161844[1] = {
#include "data_inc/l02/D_L02_00161844.inc"
};

u32 D_L02_00161848[1] = {
#include "data_inc/l02/D_L02_00161848.inc"
};

struct {
    u8   m0[1];
    char m1[7];
} D_L02_00161858 = {
#include "data_inc/l02/D_L02_00161858.inc"
};

u32 D_L02_0016186C[1] = {0};

f32 D_L02_0016187C[7] = {
#include "data_inc/l02/D_L02_0016187C.inc"
};

u32 D_L02_001618B0[1] = {
#include "data_inc/l02/D_L02_001618B0.inc"
};

u32 D_L02_001618B4[1] = {
#include "data_inc/l02/D_L02_001618B4.inc"
};

u32 D_L02_001618B8[1] = {
#include "data_inc/l02/D_L02_001618B8.inc"
};

u32 D_L02_001618BC[1] = {
#include "data_inc/l02/D_L02_001618BC.inc"
};

u32 D_L02_001618C0[1] = {
#include "data_inc/l02/D_L02_001618C0.inc"
};

u32 D_L02_001618C4[1] = {
#include "data_inc/l02/D_L02_001618C4.inc"
};

u32 D_L02_001618C8[1] = {
#include "data_inc/l02/D_L02_001618C8.inc"
};

u32 D_L02_001618CC[1] = {
#include "data_inc/l02/D_L02_001618CC.inc"
};

u32 D_L02_001618D0[1] = {
#include "data_inc/l02/D_L02_001618D0.inc"
};

u32 D_L02_001618D4[1] = {
#include "data_inc/l02/D_L02_001618D4.inc"
};

u32 D_L02_001618D8[1] = {
#include "data_inc/l02/D_L02_001618D8.inc"
};

u32 D_L02_001618DC[1] = {
#include "data_inc/l02/D_L02_001618DC.inc"
};

u32 D_L02_001618E0[1] = {
#include "data_inc/l02/D_L02_001618E0.inc"
};

u32 D_L02_001618E4[1] = {
#include "data_inc/l02/D_L02_001618E4.inc"
};

u32 D_L02_001618E8[1] = {
#include "data_inc/l02/D_L02_001618E8.inc"
};

u32 D_L02_001618EC[1] = {
#include "data_inc/l02/D_L02_001618EC.inc"
};

u32 D_L02_001618F0[1] = {
#include "data_inc/l02/D_L02_001618F0.inc"
};

u32 D_L02_001618FC[1] = {
#include "data_inc/l02/D_L02_001618FC.inc"
};

u8 D_L02_00161901[3] = {0};

u32 D_L02_00161904[1] = {0};

float sand_shark_death_knockback_vertical_speed __asm__("D_L02_00161908") = {
#include "data_inc/l02/D_L02_00161908.inc"
};

float sand_shark_death_knockback_horizontal_speed __asm__("D_L02_0016190C") = {
#include "data_inc/l02/D_L02_0016190C.inc"
};

f32 D_L02_00161910[1] = {
#include "data_inc/l02/D_L02_00161910.inc"
};

float sand_shark_death_knockback_gravity __asm__("D_L02_00161914") = {
#include "data_inc/l02/D_L02_00161914.inc"
};

float sand_shark_death_knockback_horizontal_speed_approach_rate __asm__("D_L02_00161918") = {
#include "data_inc/l02/D_L02_00161918.inc"
};

float sand_shark_height_offset __asm__("D_L02_0016191C") = {
#include "data_inc/l02/D_L02_0016191C.inc"
};

float sand_shark_vertical_motion_z_range_start __asm__("D_L02_00161920") = {
#include "data_inc/l02/D_L02_00161920.inc"
};

float sand_shark_vertical_motion_z_range_end __asm__("D_L02_00161924") = {
#include "data_inc/l02/D_L02_00161924.inc"
};

float sand_shark_radial_motion_z_range_start __asm__("D_L02_00161928") = {
#include "data_inc/l02/D_L02_00161928.inc"
};

float sand_shark_radial_motion_z_range_end __asm__("D_L02_0016192C") = {
#include "data_inc/l02/D_L02_0016192C.inc"
};

u32 D_L02_00161930[1] = {0};

float sand_shark_radial_motion_xy_range_end __asm__("D_L02_00161934") = {
#include "data_inc/l02/D_L02_00161934.inc"
};

float sand_shark_vertical_motion_w __asm__("D_L02_00161938") = {
#include "data_inc/l02/D_L02_00161938.inc"
};

float sand_shark_radial_motion_w __asm__("D_L02_0016193C") = {
#include "data_inc/l02/D_L02_0016193C.inc"
};

int sand_shark_particle_frame_count_range_start __asm__("D_L02_00161940") = {
#include "data_inc/l02/D_L02_00161940.inc"
};

int sand_shark_particle_frame_count_range_end __asm__("D_L02_00161944") = {
#include "data_inc/l02/D_L02_00161944.inc"
};

int sand_shark_particle_second_frame_count_range_start __asm__("D_L02_00161948") = {
#include "data_inc/l02/D_L02_00161948.inc"
};

int sand_shark_particle_second_frame_count_range_end __asm__("D_L02_0016194C") = {
#include "data_inc/l02/D_L02_0016194C.inc"
};

int sand_shark_particle_third_frame_count_range_start __asm__("D_L02_00161950") = {
#include "data_inc/l02/D_L02_00161950.inc"
};

int sand_shark_particle_third_frame_count_range_end __asm__("D_L02_00161954") = {
#include "data_inc/l02/D_L02_00161954.inc"
};

float sand_shark_single_particle_vertical_motion_z_range_start __asm__("D_L02_00161964") = {
#include "data_inc/l02/D_L02_00161964.inc"
};

float sand_shark_single_particle_vertical_motion_z_range_end __asm__("D_L02_00161968") = {
#include "data_inc/l02/D_L02_00161968.inc"
};

float sand_shark_single_particle_radial_motion_z_range_start __asm__("D_L02_0016196C") = {
#include "data_inc/l02/D_L02_0016196C.inc"
};

float sand_shark_single_particle_radial_motion_z_range_end __asm__("D_L02_00161970") = {
#include "data_inc/l02/D_L02_00161970.inc"
};

float sand_shark_single_particle_radial_motion_xy_range_start __asm__("D_L02_00161974") = {
#include "data_inc/l02/D_L02_00161974.inc"
};

float sand_shark_single_particle_radial_motion_xy_range_end __asm__("D_L02_00161978") = {
#include "data_inc/l02/D_L02_00161978.inc"
};

float sand_shark_single_particle_vertical_motion_w __asm__("D_L02_0016197C") = {
#include "data_inc/l02/D_L02_0016197C.inc"
};

float sand_shark_single_particle_radial_motion_w __asm__("D_L02_00161980") = {
#include "data_inc/l02/D_L02_00161980.inc"
};

s32 sand_shark_single_particle_frame_count_range_start __asm__("D_L02_00161984") = {
#include "data_inc/l02/D_L02_00161984.inc"
};

s32 sand_shark_single_particle_frame_count_range_end __asm__("D_L02_00161988") = {
#include "data_inc/l02/D_L02_00161988.inc"
};

s32 sand_shark_single_particle_second_frame_count_range_start __asm__("D_L02_0016198C") = {
#include "data_inc/l02/D_L02_0016198C.inc"
};

s32 sand_shark_single_particle_second_frame_count_range_end __asm__("D_L02_00161990") = {
#include "data_inc/l02/D_L02_00161990.inc"
};

s32 sand_shark_single_particle_third_frame_count_range_start __asm__("D_L02_00161994") = {
#include "data_inc/l02/D_L02_00161994.inc"
};

s32 sand_shark_single_particle_third_frame_count_range_end __asm__("D_L02_00161998") = {
#include "data_inc/l02/D_L02_00161998.inc"
};

u32 D_L02_001619AC[1] = {0};

u32 D_L02_001619B4[3] = {
#include "data_inc/l02/D_L02_001619B4.inc"
};

u32 D_L02_001619D0[1] = {
#include "data_inc/l02/D_L02_001619D0.inc"
};

float sand_shark_dust_vertical_velocity_scale __asm__("D_L02_001619D4") = {
#include "data_inc/l02/D_L02_001619D4.inc"
};

f32 D_L02_001619D8[1] = {
#include "data_inc/l02/D_L02_001619D8.inc"
};

float sand_shark_dust_position_jitter_radius __asm__("D_L02_001619DC") = {
#include "data_inc/l02/D_L02_001619DC.inc"
};

u16 D_L02_001619E2[1] = {0};

u32 D_L02_001619FC[1] = {0};

u32 D_L02_00161A00[1] = {0};

u32 D_L02_00161A04[1] = {
#include "data_inc/l02/D_L02_00161A04.inc"
};

u32 D_L02_00161A08[1] = {0};

u32 D_L02_00161A0C[1] = {
#include "data_inc/l02/D_L02_00161A0C.inc"
};

u32 D_L02_00161A10[1] = {
#include "data_inc/l02/D_L02_00161A10.inc"
};

u32 D_L02_00161A1C[1] = {
#include "data_inc/l02/D_L02_00161A1C.inc"
};

u32 D_L02_00161A20[1] = {0};

u32 D_L02_00161A24[2] = {
#include "data_inc/l02/D_L02_00161A24.inc"
};

u32 D_L02_00161A2C[1] = {
#include "data_inc/l02/D_L02_00161A2C.inc"
};

u32 D_L02_00161A30[4] = {
#include "data_inc/l02/D_L02_00161A30.inc"
};

f32 D_L02_00161A40[4] = {
#include "data_inc/l02/D_L02_00161A40.inc"
};

u32 D_L02_00161A50[1] = {
#include "data_inc/l02/D_L02_00161A50.inc"
};

u32 D_L02_00161A54[3] = {
#include "data_inc/l02/D_L02_00161A54.inc"
};

float constructorbot_death_knockback_horizontal_speed __asm__("D_L02_00161A64") = {
#include "data_inc/l02/D_L02_00161A64.inc"
};

float constructorbot_death_knockback_vertical_speed __asm__("D_L02_00161A68") = {
#include "data_inc/l02/D_L02_00161A68.inc"
};

float constructorbot_hit_knockback_horizontal_speed __asm__("D_L02_00161A6C") = {
#include "data_inc/l02/D_L02_00161A6C.inc"
};

float constructorbot_hit_knockback_vertical_speed __asm__("D_L02_00161A70") = {
#include "data_inc/l02/D_L02_00161A70.inc"
};

float constructorbot_death_knockback_horizontal_speed_approach_rate __asm__("D_L02_00161A74") = {
#include "data_inc/l02/D_L02_00161A74.inc"
};

float constructorbot_hit_knockback_horizontal_speed_approach_rate __asm__("D_L02_00161A78") = {
#include "data_inc/l02/D_L02_00161A78.inc"
};

f32 D_L02_00161A7C[1] = {
#include "data_inc/l02/D_L02_00161A7C.inc"
};

float constructorbot_attack_shot_nominal_length __asm__("D_L02_00161A80") = {
#include "data_inc/l02/D_L02_00161A80.inc"
};

float constructorbot_gravity __asm__("D_L02_00161A84") = {
#include "data_inc/l02/D_L02_00161A84.inc"
};

u32 D_L02_00161A8C[1] = {
#include "data_inc/l02/D_L02_00161A8C.inc"
};

float constructorbot_wake_spray_planar_magnitude_max __asm__("D_L02_00161A98") = {
#include "data_inc/l02/D_L02_00161A98.inc"
};

float constructorbot_knockback_horizontal_target_speed __asm__("D_L02_00161A9C") = {
#include "data_inc/l02/D_L02_00161A9C.inc"
};

int l02_tresspasser_pad_tool_equipped_glow_color __asm__("D_L02_00161AA0") = {
#include "data_inc/l02/D_L02_00161AA0.inc"
};

int l02_tresspasser_pad_without_tool_glow_color __asm__("D_L02_00161AA4") = {
#include "data_inc/l02/D_L02_00161AA4.inc"
};

int l02_tresspasser_pad_no_ground_contact_glow_color __asm__("D_L02_00161AA8") = {
#include "data_inc/l02/D_L02_00161AA8.inc"
};

u32 D_L02_00161AAC[1] = {0};

int tresspasser_quad_second_vertex_uv __asm__("D_L02_00161AB0") = {
#include "data_inc/l02/D_L02_00161AB0.inc"
};

int tresspasser_quad_third_vertex_uv __asm__("D_L02_00161AB4") = {
#include "data_inc/l02/D_L02_00161AB4.inc"
};

int tresspasser_quad_fourth_vertex_uv __asm__("D_L02_00161AB8") = {
#include "data_inc/l02/D_L02_00161AB8.inc"
};

int tresspasser_arrow_newly_reached_first_vertex_uv __asm__("D_L02_00161ABC") = {
#include "data_inc/l02/D_L02_00161ABC.inc"
};

u32 D_L02_00161AC0[1] = {0};

int tresspasser_arrow_newly_reached_third_vertex_uv __asm__("D_L02_00161AC4") = {
#include "data_inc/l02/D_L02_00161AC4.inc"
};

int tresspasser_arrow_occupied_first_vertex_uv __asm__("D_L02_00161ACC") = {
#include "data_inc/l02/D_L02_00161ACC.inc"
};

int tresspasser_arrow_occupied_second_vertex_uv __asm__("D_L02_00161AD0") = {
#include "data_inc/l02/D_L02_00161AD0.inc"
};

int tresspasser_arrow_occupied_third_vertex_uv __asm__("D_L02_00161AD4") = {
#include "data_inc/l02/D_L02_00161AD4.inc"
};

int tresspasser_arrow_lit_second_vertex_uv __asm__("D_L02_00161AE0") = {
#include "data_inc/l02/D_L02_00161AE0.inc"
};

int tresspasser_arrow_lit_third_vertex_uv __asm__("D_L02_00161AE4") = {
#include "data_inc/l02/D_L02_00161AE4.inc"
};

int tresspasser_arrow_lit_fourth_vertex_uv __asm__("D_L02_00161AE8") = {
#include "data_inc/l02/D_L02_00161AE8.inc"
};

u32 D_L02_00161AEC[1] = {
#include "data_inc/l02/D_L02_00161AEC.inc"
};

u32 D_L02_00161AF0[1] = {
#include "data_inc/l02/D_L02_00161AF0.inc"
};

u32 D_L02_00161AF4[1] = {
#include "data_inc/l02/D_L02_00161AF4.inc"
};

u32 D_L02_00161AF8[1] = {0};

u32 D_L02_00161AFC[1] = {
#include "data_inc/l02/D_L02_00161AFC.inc"
};

u32 D_L02_00161B00[1] = {
#include "data_inc/l02/D_L02_00161B00.inc"
};

u32 D_L02_00161B04[1] = {
#include "data_inc/l02/D_L02_00161B04.inc"
};

u32 D_L02_00161B08[1] = {
#include "data_inc/l02/D_L02_00161B08.inc"
};

int tresspasser_ring_arc_first_vertex_uv __asm__("D_L02_00161B0C") = {
#include "data_inc/l02/D_L02_00161B0C.inc"
};

int tresspasser_ring_arc_second_vertex_uv __asm__("D_L02_00161B10") = {
#include "data_inc/l02/D_L02_00161B10.inc"
};

int tresspasser_ring_arc_third_vertex_uv __asm__("D_L02_00161B14") = {
#include "data_inc/l02/D_L02_00161B14.inc"
};

int tresspasser_ring_arc_fourth_vertex_uv __asm__("D_L02_00161B18") = {
#include "data_inc/l02/D_L02_00161B18.inc"
};

int l02_tresspasser_puzzle_texture_index_offset __asm__("D_L02_00161B1C") = {
#include "data_inc/l02/D_L02_00161B1C.inc"
};

u32 D_L02_00161B20[4] = {
#include "data_inc/l02/D_L02_00161B20.inc"
};

int tresspasser_third_ring_arc_second_boundary_radius __asm__("D_L02_00161B30") = {
#include "data_inc/l02/D_L02_00161B30.inc"
};

int tresspasser_third_ring_arc_first_boundary_radius __asm__("D_L02_00161B34") = {
#include "data_inc/l02/D_L02_00161B34.inc"
};

int tresspasser_third_ring_arrow_distance __asm__("D_L02_00161B38") = {
#include "data_inc/l02/D_L02_00161B38.inc"
};

int tresspasser_second_ring_arc_second_boundary_radius __asm__("D_L02_00161B3C") = {
#include "data_inc/l02/D_L02_00161B3C.inc"
};

int tresspasser_second_ring_arc_first_boundary_radius __asm__("D_L02_00161B40") = {
#include "data_inc/l02/D_L02_00161B40.inc"
};

int tresspasser_second_ring_arrow_distance __asm__("D_L02_00161B44") = {
#include "data_inc/l02/D_L02_00161B44.inc"
};

int tresspasser_first_ring_arc_second_boundary_radius __asm__("D_L02_00161B48") = {
#include "data_inc/l02/D_L02_00161B48.inc"
};

int tresspasser_first_ring_arc_first_boundary_radius __asm__("D_L02_00161B4C") = {
#include "data_inc/l02/D_L02_00161B4C.inc"
};

int tresspasser_first_ring_arrow_distance __asm__("D_L02_00161B50") = {
#include "data_inc/l02/D_L02_00161B50.inc"
};

int tresspasser_marker_arc_second_boundary_radius __asm__("D_L02_00161B54") = {
#include "data_inc/l02/D_L02_00161B54.inc"
};

int tresspasser_marker_arc_first_boundary_radius __asm__("D_L02_00161B58") = {
#include "data_inc/l02/D_L02_00161B58.inc"
};

int tresspasser_unintercepted_strip_endpoint_distance __asm__("D_L02_00161B5C") = {
#include "data_inc/l02/D_L02_00161B5C.inc"
};

f32 D_L02_00161B60 = {
#include "data_inc/l02/D_L02_00161B60.inc"
};

s32 tresspasser_radial_strip_texture_index __asm__("D_L02_00161B64") = {
#include "data_inc/l02/D_L02_00161B64.inc"
};

u32 D_L02_00161B68[11] = {
#include "data_inc/l02/D_L02_00161B68.inc"
};

int tresspasser_textured_quad_color __asm__("D_L02_00161B94") = {
#include "data_inc/l02/D_L02_00161B94.inc"
};

u32 D_L02_00161B98[1] = {
#include "data_inc/l02/D_L02_00161B98.inc"
};

int tresspasser_arrow_vertex_color __asm__("D_L02_00161B9C") = {
#include "data_inc/l02/D_L02_00161B9C.inc"
};

int tresspasser_selected_ring_base_color __asm__("D_L02_00161BA0") = {
#include "data_inc/l02/D_L02_00161BA0.inc"
};

u32 D_L02_00161BA4[1] = {0};

int tresspasser_arrow_unused_argument __asm__("D_L02_00161BA8") = {
#include "data_inc/l02/D_L02_00161BA8.inc"
};

int tresspasser_default_radial_strip_color __asm__("D_L02_00161BAC") = {
#include "data_inc/l02/D_L02_00161BAC.inc"
};

int tresspasser_reached_marker_strip_color __asm__("D_L02_00161BB0") = {
#include "data_inc/l02/D_L02_00161BB0.inc"
};

int tresspasser_reverse_radial_strip_color __asm__("D_L02_00161BB4") = {
#include "data_inc/l02/D_L02_00161BB4.inc"
};

u32 D_L02_00161BB8[1] = {
#include "data_inc/l02/D_L02_00161BB8.inc"
};

int tresspasser_unreached_marker_arc_flag_clear_color __asm__("D_L02_00161BBC") = {
#include "data_inc/l02/D_L02_00161BBC.inc"
};

int tresspasser_unreached_marker_arc_flag_set_color __asm__("D_L02_00161BC0") = {
#include "data_inc/l02/D_L02_00161BC0.inc"
};

int tresspasser_reached_marker_arc_color __asm__("D_L02_00161BC4") = {
#include "data_inc/l02/D_L02_00161BC4.inc"
};

u32 D_L02_00161BC8[2] = {0};

float level02_elevator_stop_height_offset __asm__("D_L02_00161BD0") = {
#include "data_inc/l02/D_L02_00161BD0.inc"
};

f32 D_L02_00161BD4[2] = {
#include "data_inc/l02/D_L02_00161BD4.inc"
};

float level02_elevator_max_vertical_speed __asm__("D_L02_00161BDC") = {
#include "data_inc/l02/D_L02_00161BDC.inc"
};

float level02_elevator_vertical_acceleration __asm__("D_L02_00161BE0") = {
#include "data_inc/l02/D_L02_00161BE0.inc"
};

f32 D_L02_00161BE4[1] = {
#include "data_inc/l02/D_L02_00161BE4.inc"
};

float level02_elevator_ring_vertical_spacing __asm__("D_L02_00161BE8") = {
#include "data_inc/l02/D_L02_00161BE8.inc"
};

float level02_elevator_ring_outer_radius __asm__("D_L02_00161BEC") = {
#include "data_inc/l02/D_L02_00161BEC.inc"
};

float level02_elevator_ring_segment_half_height __asm__("D_L02_00161BF0") = {
#include "data_inc/l02/D_L02_00161BF0.inc"
};

u32 D_L02_00161C0C[1] = {
#include "data_inc/l02/D_L02_00161C0C.inc"
};

float level02_elevator_ring_segment_angle_degrees __asm__("D_L02_00161C10") = {
#include "data_inc/l02/D_L02_00161C10.inc"
};

u32 D_L02_00161C20[1] = {0};

u32 D_L02_00161C24[3] = {0};

u32 D_L02_00161C30[1] = {
#include "data_inc/l02/D_L02_00161C30.inc"
};

u32 D_L02_00161C34[1] = {
#include "data_inc/l02/D_L02_00161C34.inc"
};

u32 D_L02_00161C38[1] = {
#include "data_inc/l02/D_L02_00161C38.inc"
};

u32 D_L02_00161C3C[1] = {
#include "data_inc/l02/D_L02_00161C3C.inc"
};

u32 D_L02_00161C40[1] = {0};

u32 D_L02_00161C44[1] = {0};

float D_L02_00161C48 = {
#include "data_inc/l02/D_L02_00161C48.inc"
};

float D_L02_00161C4C = {
#include "data_inc/l02/D_L02_00161C4C.inc"
};

u32 D_L02_00161C50[1] = {0};

float D_L02_00161C54 = {
#include "data_inc/l02/D_L02_00161C54.inc"
};

float D_L02_00161C58 = {
#include "data_inc/l02/D_L02_00161C58.inc"
};

u32 D_L02_00161C5C[1] = {0};

u32 D_L02_00161C60[2] = {0};

u32 D_L02_00161C68[1] = {
#include "data_inc/l02/D_L02_00161C68.inc"
};

f32 rocket_launcher_projectile_speed __asm__("D_L02_00161C6C") = {
#include "data_inc/l02/D_L02_00161C6C.inc"
};

f32 rocket_launcher_yaw_acceleration __asm__("D_L02_00161C70") = {
#include "data_inc/l02/D_L02_00161C70.inc"
};

f32 rocket_launcher_max_yaw_speed __asm__("D_L02_00161C74") = {
#include "data_inc/l02/D_L02_00161C74.inc"
};

u32 D_L02_00161C80[1] = {
#include "data_inc/l02/D_L02_00161C80.inc"
};

f32 rocket_launcher_shot_sound_initial_distance __asm__("D_L02_00161C84") = {
#include "data_inc/l02/D_L02_00161C84.inc"
};

u32 D_L02_00161C88[1] = {0};

u32 D_L02_00161C8C[1] = {
#include "data_inc/l02/D_L02_00161C8C.inc"
};

u32 D_L02_00161C90[1] = {
#include "data_inc/l02/D_L02_00161C90.inc"
};

u32 D_L02_00161C94[2] = {
#include "data_inc/l02/D_L02_00161C94.inc"
};

f32 D_L02_00161CA4[3] = {
#include "data_inc/l02/D_L02_00161CA4.inc"
};

float D_L02_00161CBC = {
#include "data_inc/l02/D_L02_00161CBC.inc"
};

u32 D_L02_00161CC0[1] = {0};

u32 D_L02_00161CCC[1] = {0};

u32 D_L02_00161CDC[1] = {0};

f32 D_L02_00161CE0[4] = {
#include "data_inc/l02/D_L02_00161CE0.inc"
};

char skids_agent_dialogue_data[16] __asm__("D_L02_00161CF0") = {
#include "data_inc/l02/D_L02_00161CF0.inc"
};

char skid_mcmarx_dialogue_data[16] __asm__("D_L02_00161D00") = {
#include "data_inc/l02/D_L02_00161D00.inc"
};

u8 D_L02_00161D15[3] = {0};

u32 D_L02_00161D20[3] = {
#include "data_inc/l02/D_L02_00161D20.inc"
};

u32 D_L02_00161D38[9] = {
#include "data_inc/l02/D_L02_00161D38.inc"
};

u32 D_L02_00161D60[1] = {
#include "data_inc/l02/D_L02_00161D60.inc"
};

u32 D_L02_00161D6C[1] = {
#include "data_inc/l02/D_L02_00161D6C.inc"
};

u32 D_L02_00161D70[1] = {
#include "data_inc/l02/D_L02_00161D70.inc"
};

u32 D_L02_00161D74[1] = {
#include "data_inc/l02/D_L02_00161D74.inc"
};

u8 D_L02_00161D89[3] = {0};

u32 D_L02_00161D8C[1] = {
#include "data_inc/l02/D_L02_00161D8C.inc"
};

u32 D_L02_00161D90[1] = {
#include "data_inc/l02/D_L02_00161D90.inc"
};

u32 D_L02_00161DA4[1] = {0};

u32 D_L02_00161DA8[2] = {
#include "data_inc/l02/D_L02_00161DA8.inc"
};

f32 D_L02_00161DB4[3] = {
#include "data_inc/l02/D_L02_00161DB4.inc"
};

f32 D_L02_00161DC4[3] = {
#include "data_inc/l02/D_L02_00161DC4.inc"
};

f32 D_L02_00161DD4[3] = {
#include "data_inc/l02/D_L02_00161DD4.inc"
};

u32 D_L02_00161E10[8] = {0};

u32 D_L02_00161E34[3] = {0};

u32 D_L02_00161E44[3] = {
#include "data_inc/l02/D_L02_00161E44.inc"
};

u8 D_L02_00161E51[3] = {
#include "data_inc/l02/D_L02_00161E51.inc"
};

u32 D_L02_00161E54[3] = {
#include "data_inc/l02/D_L02_00161E54.inc"
};

u32 D_L02_00161E68[1] = {0};

u32 D_L02_00161E6C[1] = {0};

u32 D_L02_00161E7C[1] = {0};

u8 D_L02_00161E81[3] = {0};

u32 D_L02_00161E84[3] = {0};

u8 D_L02_00161E91[3] = {0};

u32 D_L02_00161E94[3] = {0};

u32 D_L02_00161EA8[6] = {
#include "data_inc/l02/D_L02_00161EA8.inc"
};

u32 D_L02_00161ED8[1] = {
#include "data_inc/l02/D_L02_00161ED8.inc"
};

f32 D_L02_00161EEC[3] = {
#include "data_inc/l02/D_L02_00161EEC.inc"
};

u32 D_L02_00161F00[1] = {
#include "data_inc/l02/D_L02_00161F00.inc"
};

u16 D_L02_00161F22[1] = {0};

u32 D_L02_00161F34[1] = {
#include "data_inc/l02/D_L02_00161F34.inc"
};

u32 D_L02_00161F38[2] = {
#include "data_inc/l02/D_L02_00161F38.inc"
};

u32 D_L02_00161F40[2] = {
#include "data_inc/l02/D_L02_00161F40.inc"
};

f32 rocket_launcher_projectile_vertical_velocity_approach_scale __asm__("D_L02_00161F58") = {
#include "data_inc/l02/D_L02_00161F58.inc"
};

u32 D_L02_00161F68[2] = {0};

u16 D_L02_00161F76[1] = {
#include "data_inc/l02/D_L02_00161F76.inc"
};

u16 D_L02_00161F7A[1] = {
#include "data_inc/l02/D_L02_00161F7A.inc"
};

float background_ship_1_removal_effect_vector_scale __asm__("D_L02_00161F7C") = {
#include "data_inc/l02/D_L02_00161F7C.inc"
};

float background_ship_1_removal_effect_vector_z_bias __asm__("D_L02_00161F80") = {
#include "data_inc/l02/D_L02_00161F80.inc"
};

u32 D_L02_00161F84[1] = {
#include "data_inc/l02/D_L02_00161F84.inc"
};

u32 D_L02_00161F88[1] = {
#include "data_inc/l02/D_L02_00161F88.inc"
};

u32 D_L02_00161F8C[1] = {
#include "data_inc/l02/D_L02_00161F8C.inc"
};

u32 D_L02_00161F90[1] = {
#include "data_inc/l02/D_L02_00161F90.inc"
};

u32 D_L02_00161F94[1] = {
#include "data_inc/l02/D_L02_00161F94.inc"
};

u32 D_L02_00161F98[1] = {
#include "data_inc/l02/D_L02_00161F98.inc"
};

u32 D_L02_00161F9C[1] = {
#include "data_inc/l02/D_L02_00161F9C.inc"
};

u32 D_L02_00161FA0[1] = {
#include "data_inc/l02/D_L02_00161FA0.inc"
};

u32 D_L02_00161FA4[1] = {
#include "data_inc/l02/D_L02_00161FA4.inc"
};

u32 D_L02_00161FA8[1] = {
#include "data_inc/l02/D_L02_00161FA8.inc"
};

u32 D_L02_00161FAC[1] = {
#include "data_inc/l02/D_L02_00161FAC.inc"
};

u16 D_L02_00161FB2[1] = {
#include "data_inc/l02/D_L02_00161FB2.inc"
};

u16 D_L02_00161FB6[1] = {
#include "data_inc/l02/D_L02_00161FB6.inc"
};

u16 D_L02_00161FBA[1] = {
#include "data_inc/l02/D_L02_00161FBA.inc"
};

u16 D_L02_00161FBE[1] = {
#include "data_inc/l02/D_L02_00161FBE.inc"
};

float background_ship_2_removal_effect_vector_scale __asm__("D_L02_00161FD0") = {
#include "data_inc/l02/D_L02_00161FD0.inc"
};

float background_ship_2_removal_effect_vector_z_bias __asm__("D_L02_00161FD4") = {
#include "data_inc/l02/D_L02_00161FD4.inc"
};

u32 D_L02_00161FD8[1] = {
#include "data_inc/l02/D_L02_00161FD8.inc"
};

u32 D_L02_00161FDC[1] = {
#include "data_inc/l02/D_L02_00161FDC.inc"
};

u32 D_L02_00161FE0[1] = {
#include "data_inc/l02/D_L02_00161FE0.inc"
};

u32 D_L02_00161FE4[1] = {
#include "data_inc/l02/D_L02_00161FE4.inc"
};

u32 D_L02_00161FE8[1] = {
#include "data_inc/l02/D_L02_00161FE8.inc"
};

u32 D_L02_00161FEC[1] = {
#include "data_inc/l02/D_L02_00161FEC.inc"
};

u32 D_L02_00161FF0[1] = {
#include "data_inc/l02/D_L02_00161FF0.inc"
};

u32 D_L02_00161FF4[1] = {
#include "data_inc/l02/D_L02_00161FF4.inc"
};

u32 D_L02_00161FF8[1] = {
#include "data_inc/l02/D_L02_00161FF8.inc"
};

u32 D_L02_00161FFC[1] = {
#include "data_inc/l02/D_L02_00161FFC.inc"
};

u32 D_L02_00162000[1] = {
#include "data_inc/l02/D_L02_00162000.inc"
};

u16 D_L02_00162006[1] = {
#include "data_inc/l02/D_L02_00162006.inc"
};

u16 D_L02_0016200A[1] = {
#include "data_inc/l02/D_L02_0016200A.inc"
};

u16 D_L02_0016200E[1] = {
#include "data_inc/l02/D_L02_0016200E.inc"
};

u16 D_L02_00162012[1] = {
#include "data_inc/l02/D_L02_00162012.inc"
};

u32 D_L02_00162014[1] = {
#include "data_inc/l02/D_L02_00162014.inc"
};

u32 D_L02_00162018[1] = {
#include "data_inc/l02/D_L02_00162018.inc"
};

u32 D_L02_0016201C[1] = {
#include "data_inc/l02/D_L02_0016201C.inc"
};

u16 D_L02_00162022[1] = {
#include "data_inc/l02/D_L02_00162022.inc"
};

u16 D_L02_00162026[1] = {
#include "data_inc/l02/D_L02_00162026.inc"
};

u16 D_L02_0016202A[1] = {
#include "data_inc/l02/D_L02_0016202A.inc"
};

u16 D_L02_0016202E[1] = {
#include "data_inc/l02/D_L02_0016202E.inc"
};

struct {
    u16  m0[1];
    u8   m2[1];
    char m3[17];
} D_L02_00162034 = {
#include "data_inc/l02/D_L02_00162034.inc"
};

f32 alternating_smoke_puff_velocity_magnitude_scale __asm__("D_L02_00162048") = {
#include "data_inc/l02/D_L02_00162048.inc"
};

f32 alternating_smoke_puff_vertical_acceleration_scale __asm__("D_L02_0016204C") = {
#include "data_inc/l02/D_L02_0016204C.inc"
};

f32 alternating_smoke_puff_lateral_acceleration_magnitude_bound __asm__("D_L02_00162050") = {
#include "data_inc/l02/D_L02_00162050.inc"
};

f32 alternating_smoke_puff_motion_variation_fraction __asm__("D_L02_00162054") = {
#include "data_inc/l02/D_L02_00162054.inc"
};

u32 D_L02_00162058[1] = {
#include "data_inc/l02/D_L02_00162058.inc"
};

s32 alternating_smoke_puff_second_timing_base __asm__("D_L02_0016205C") = {
#include "data_inc/l02/D_L02_0016205C.inc"
};

s32 alternating_smoke_puff_third_timing_base __asm__("D_L02_00162060") = {
#include "data_inc/l02/D_L02_00162060.inc"
};

f32 alternating_smoke_puff_timing_variation_fraction __asm__("D_L02_00162064") = {
#include "data_inc/l02/D_L02_00162064.inc"
};

f32 alternating_smoke_puff_velocity_w_random_range_start __asm__("D_L02_00162068") = {
#include "data_inc/l02/D_L02_00162068.inc"
};

f32 alternating_smoke_puff_velocity_w_random_range_end __asm__("D_L02_0016206C") = {
#include "data_inc/l02/D_L02_0016206C.inc"
};

f32 alternating_smoke_puff_acceleration_w_random_range_start __asm__("D_L02_00162070") = {
#include "data_inc/l02/D_L02_00162070.inc"
};

f32 alternating_smoke_puff_acceleration_w_random_range_end __asm__("D_L02_00162074") = {
#include "data_inc/l02/D_L02_00162074.inc"
};

f32 view_gated_smoke_puff_velocity_magnitude_scale __asm__("D_L02_00162088") = {
#include "data_inc/l02/D_L02_00162088.inc"
};

f32 view_gated_smoke_puff_vertical_acceleration_scale __asm__("D_L02_0016208C") = {
#include "data_inc/l02/D_L02_0016208C.inc"
};

f32 view_gated_smoke_puff_lateral_acceleration_magnitude_bound __asm__("D_L02_00162090") = {
#include "data_inc/l02/D_L02_00162090.inc"
};

f32 view_gated_smoke_puff_motion_variation_fraction __asm__("D_L02_00162094") = {
#include "data_inc/l02/D_L02_00162094.inc"
};

s32 view_gated_smoke_puff_timing_random_span __asm__("D_L02_00162098") = {
#include "data_inc/l02/D_L02_00162098.inc"
};

s32 view_gated_smoke_puff_second_timing_base __asm__("D_L02_0016209C") = {
#include "data_inc/l02/D_L02_0016209C.inc"
};

s32 view_gated_smoke_puff_third_timing_base __asm__("D_L02_001620A0") = {
#include "data_inc/l02/D_L02_001620A0.inc"
};

f32 view_gated_smoke_puff_timing_variation_fraction __asm__("D_L02_001620A4") = {
#include "data_inc/l02/D_L02_001620A4.inc"
};

f32 view_gated_smoke_puff_velocity_w_random_range_start __asm__("D_L02_001620A8") = {
#include "data_inc/l02/D_L02_001620A8.inc"
};

f32 view_gated_smoke_puff_velocity_w_random_range_end __asm__("D_L02_001620AC") = {
#include "data_inc/l02/D_L02_001620AC.inc"
};

f32 view_gated_smoke_puff_acceleration_w_random_range_start __asm__("D_L02_001620B0") = {
#include "data_inc/l02/D_L02_001620B0.inc"
};

f32 view_gated_smoke_puff_acceleration_w_random_range_end __asm__("D_L02_001620B4") = {
#include "data_inc/l02/D_L02_001620B4.inc"
};

f32 view_gated_smoke_burst_velocity_magnitude_scale __asm__("D_L02_001620C8") = {
#include "data_inc/l02/D_L02_001620C8.inc"
};

f32 view_gated_smoke_burst_acceleration_magnitude_scale __asm__("D_L02_001620CC") = {
#include "data_inc/l02/D_L02_001620CC.inc"
};

f32 view_gated_smoke_burst_vertical_acceleration_decrement_scale __asm__("D_L02_001620D0") = {
#include "data_inc/l02/D_L02_001620D0.inc"
};

f32 view_gated_smoke_burst_motion_variation_fraction __asm__("D_L02_001620D4") = {
#include "data_inc/l02/D_L02_001620D4.inc"
};

f32 view_gated_smoke_burst_jitter_magnitude_max __asm__("D_L02_001620D8") = {
#include "data_inc/l02/D_L02_001620D8.inc"
};

u32 D_L02_001620DC[1] = {0};

s32 view_gated_smoke_burst_second_timing_base __asm__("D_L02_001620E0") = {
#include "data_inc/l02/D_L02_001620E0.inc"
};

s32 view_gated_smoke_burst_third_timing_base __asm__("D_L02_001620E4") = {
#include "data_inc/l02/D_L02_001620E4.inc"
};

f32 view_gated_smoke_burst_timing_variation_fraction __asm__("D_L02_001620E8") = {
#include "data_inc/l02/D_L02_001620E8.inc"
};

f32 view_gated_smoke_burst_velocity_w_random_range_start __asm__("D_L02_001620EC") = {
#include "data_inc/l02/D_L02_001620EC.inc"
};

f32 view_gated_smoke_burst_velocity_w_random_range_end __asm__("D_L02_001620F0") = {
#include "data_inc/l02/D_L02_001620F0.inc"
};

f32 view_gated_smoke_burst_acceleration_w_random_range_start __asm__("D_L02_001620F4") = {
#include "data_inc/l02/D_L02_001620F4.inc"
};

f32 view_gated_smoke_burst_acceleration_w_random_range_end __asm__("D_L02_001620F8") = {
#include "data_inc/l02/D_L02_001620F8.inc"
};

s32 view_gated_smoke_burst_interval_min __asm__("D_L02_0016210C") = {
#include "data_inc/l02/D_L02_0016210C.inc"
};

s32 view_gated_smoke_burst_interval_max __asm__("D_L02_00162110") = {
#include "data_inc/l02/D_L02_00162110.inc"
};

f32 alternating_smoke_burst_velocity_magnitude_scale __asm__("D_L02_00162118") = {
#include "data_inc/l02/D_L02_00162118.inc"
};

f32 alternating_smoke_burst_acceleration_magnitude_scale __asm__("D_L02_0016211C") = {
#include "data_inc/l02/D_L02_0016211C.inc"
};

f32 alternating_smoke_burst_vertical_acceleration_decrement_scale __asm__("D_L02_00162120") = {
#include "data_inc/l02/D_L02_00162120.inc"
};

f32 alternating_smoke_burst_motion_variation_fraction __asm__("D_L02_00162124") = {
#include "data_inc/l02/D_L02_00162124.inc"
};

f32 alternating_smoke_burst_jitter_magnitude_max __asm__("D_L02_00162128") = {
#include "data_inc/l02/D_L02_00162128.inc"
};

s32 alternating_smoke_burst_timing_random_span __asm__("D_L02_0016212C") = {
#include "data_inc/l02/D_L02_0016212C.inc"
};

s32 alternating_smoke_burst_second_timing_base __asm__("D_L02_00162130") = {
#include "data_inc/l02/D_L02_00162130.inc"
};

s32 alternating_smoke_burst_third_timing_base __asm__("D_L02_00162134") = {
#include "data_inc/l02/D_L02_00162134.inc"
};

f32 alternating_smoke_burst_timing_variation_fraction __asm__("D_L02_00162138") = {
#include "data_inc/l02/D_L02_00162138.inc"
};

f32 alternating_smoke_burst_velocity_w_random_range_start __asm__("D_L02_0016213C") = {
#include "data_inc/l02/D_L02_0016213C.inc"
};

f32 alternating_smoke_burst_velocity_w_random_range_end __asm__("D_L02_00162140") = {
#include "data_inc/l02/D_L02_00162140.inc"
};

f32 alternating_smoke_burst_acceleration_w_random_range_start __asm__("D_L02_00162144") = {
#include "data_inc/l02/D_L02_00162144.inc"
};

f32 alternating_smoke_burst_acceleration_w_random_range_end __asm__("D_L02_00162148") = {
#include "data_inc/l02/D_L02_00162148.inc"
};

s32 alternating_smoke_burst_interval_min __asm__("D_L02_0016215C") = {
#include "data_inc/l02/D_L02_0016215C.inc"
};

s32 alternating_smoke_burst_interval_max __asm__("D_L02_00162160") = {
#include "data_inc/l02/D_L02_00162160.inc"
};

u32 D_L02_00162168[22] = {
#include "data_inc/l02/D_L02_00162168.inc"
};

u16 D_L02_001621DA[1] = {0};

u16 D_L02_001621DE[1] = {0};

u32 D_L02_001621E0[1] = {
#include "data_inc/l02/D_L02_001621E0.inc"
};

u16 D_L02_001621E6[1] = {0};

u16 D_L02_001621EA[1] = {0};

u16 D_L02_001621EE[1] = {0};

u16 D_L02_001621F2[1] = {
#include "data_inc/l02/D_L02_001621F2.inc"
};

u16 D_L02_001621F6[1] = {
#include "data_inc/l02/D_L02_001621F6.inc"
};

u16 D_L02_001621FA[1] = {
#include "data_inc/l02/D_L02_001621FA.inc"
};

u16 D_L02_001621FE[1] = {0};

u16 D_L02_00162202[1] = {
#include "data_inc/l02/D_L02_00162202.inc"
};

u8 D_L02_00162221[3] = {
#include "data_inc/l02/D_L02_00162221.inc"
};

u32 D_L02_00162224[3] = {
#include "data_inc/l02/D_L02_00162224.inc"
};

u8 D_L02_00162231[3] = {
#include "data_inc/l02/D_L02_00162231.inc"
};

u32 D_L02_00162234[3] = {
#include "data_inc/l02/D_L02_00162234.inc"
};

u8 D_L02_00162241[3] = {
#include "data_inc/l02/D_L02_00162241.inc"
};

u32 D_L02_00162244[3] = {
#include "data_inc/l02/D_L02_00162244.inc"
};

f32 D_L02_00162254[2] = {
#include "data_inc/l02/D_L02_00162254.inc"
};

u32 D_L02_00162264[1] = {
#include "data_inc/l02/D_L02_00162264.inc"
};

u32 D_L02_0016226C[1] = {
#include "data_inc/l02/D_L02_0016226C.inc"
};

u32 D_L02_00162270[1] = {
#include "data_inc/l02/D_L02_00162270.inc"
};

u32 D_L02_00162274[1] = {
#include "data_inc/l02/D_L02_00162274.inc"
};

u32 D_L02_0016227C[1] = {
#include "data_inc/l02/D_L02_0016227C.inc"
};

u32 D_L02_00162284[1] = {
#include "data_inc/l02/D_L02_00162284.inc"
};

u32 D_L02_00162298[1] = {
#include "data_inc/l02/D_L02_00162298.inc"
};

u16 D_L02_001622A6[1] = {
#include "data_inc/l02/D_L02_001622A6.inc"
};

u16 D_L02_001622AA[1] = {
#include "data_inc/l02/D_L02_001622AA.inc"
};

u16 D_L02_001622AE[1] = {
#include "data_inc/l02/D_L02_001622AE.inc"
};

u16 D_L02_001622B2[1] = {
#include "data_inc/l02/D_L02_001622B2.inc"
};

u16 D_L02_001622BE[1] = {
#include "data_inc/l02/D_L02_001622BE.inc"
};

u16 D_L02_001622C2[1] = {
#include "data_inc/l02/D_L02_001622C2.inc"
};

u16 D_L02_001622EA[1] = {0};

u16 D_L02_001622EE[1] = {0};

u16 D_L02_001622F2[1] = {0};

u32 D_L02_001622F4[1] = {
#include "data_inc/l02/D_L02_001622F4.inc"
};

u16 D_L02_001622FA[1] = {
#include "data_inc/l02/D_L02_001622FA.inc"
};

u16 D_L02_001622FE[1] = {0};

u16 D_L02_00162302[1] = {0};

u16 D_L02_00162306[1] = {0};

u16 D_L02_0016230A[1] = {
#include "data_inc/l02/D_L02_0016230A.inc"
};

u16 D_L02_0016230E[1] = {0};

u16 D_L02_00162312[1] = {0};

u16 D_L02_00162316[1] = {0};

u16 D_L02_0016231A[1] = {
#include "data_inc/l02/D_L02_0016231A.inc"
};

u16 D_L02_0016231E[1] = {0};

u32 D_L02_00162320[2] = {
#include "data_inc/l02/D_L02_00162320.inc"
};

u16 D_L02_0016232A[1] = {0};

u16 D_L02_0016232E[1] = {
#include "data_inc/l02/D_L02_0016232E.inc"
};

u16 D_L02_00162332[1] = {
#include "data_inc/l02/D_L02_00162332.inc"
};

u32 D_L02_00162334[1] = {
#include "data_inc/l02/D_L02_00162334.inc"
};

u32 D_L02_00162338[1] = {
#include "data_inc/l02/D_L02_00162338.inc"
};

u32 D_L02_00162344[1] = {0};

u32 D_L02_00162354[1] = {
#include "data_inc/l02/D_L02_00162354.inc"
};

u32 D_L02_00162358[2] = {
#include "data_inc/l02/D_L02_00162358.inc"
};

u32 D_L02_00162368[2] = {
#include "data_inc/l02/D_L02_00162368.inc"
};

u32 D_L02_0016238C[5] = {
#include "data_inc/l02/D_L02_0016238C.inc"
};
