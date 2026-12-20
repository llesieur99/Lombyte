/* Level 06 .data from 0x001EFBD8 to 0x00201B30 that no other file defines:
 * each object is what the level loads at its address, with the name and type the level
 * code reads it by, or its address while the code has none. Its values come from your
 * own level records (scripts/data_in_c.py), checked by make overlays. */
#include "types.h"

u32 D_L06_001EFBD8[2] = {0};

f32 D_L06_001EFF80[376] = {
#include "data_inc/l06/D_L06_001EFF80.inc"
};

f32 D_L06_001F1CF0[584] = {
#include "data_inc/l06/D_L06_001F1CF0.inc"
};

u32 D_L06_001F2930[344] = {
#include "data_inc/l06/D_L06_001F2930.inc"
};

struct {
    u32  m0[681];
    u16  mAA4[1];
    u8   mAA6[1];
    char mAA7[7];
    u16  mAAE[1];
    u32  mAB0[61];
    u16  mBA4[1];
    u8   mBA6[1];
    char mBA7[7];
    u16  mBAE[1];
    u32  mBB0[1];
    u16  mBB4[1];
    u8   mBB6[1];
    char mBB7[7];
    u16  mBBE[1];
    u32  mBC0[53];
    u16  mC94[1];
    u8   mC96[1];
    char mC97[7];
    u16  mC9E[1];
    u32  mCA0[1];
    u16  mCA4[1];
    u8   mCA6[1];
    char mCA7[7];
    u16  mCAE[1];
    u32  mCB0[1];
    u16  mCB4[1];
    u8   mCB6[1];
    char mCB7[7];
    u16  mCBE[1];
    u32  mCC0[61];
    u16  mDB4[1];
    u8   mDB6[1];
    char mDB7[7];
    u16  mDBE[1];
    u32  mDC0[16];
} D_L06_001F4530 = {
#include "data_inc/l06/D_L06_001F4530.inc"
};

u32 D_L06_001F69B0[896] = {
#include "data_inc/l06/D_L06_001F69B0.inc"
};

f32 D_L06_001FA8F0[448] = {
#include "data_inc/l06/D_L06_001FA8F0.inc"
};

f32 D_L06_001FDAF0[448] = {
#include "data_inc/l06/D_L06_001FDAF0.inc"
};

f32 D_L06_001FE7F0[40] = {
#include "data_inc/l06/D_L06_001FE7F0.inc"
};

float l06_vector_stream_copy_rotations[4] __asm__("D_L06_001FE890") = {
#include "data_inc/l06/D_L06_001FE890.inc"
};

u32 D_L06_001FE8A0[12] = {
#include "data_inc/l06/D_L06_001FE8A0.inc"
};

struct {
    f32  m0[6];
    char m18[8];
    f32  m20[28];
} D_L06_001FE8D0 = {
#include "data_inc/l06/D_L06_001FE8D0.inc"
};

u32 D_L06_001FE960[1] = {0};

f32 D_L06_001FE964[17] = {
#include "data_inc/l06/D_L06_001FE964.inc"
};

u32 D_L06_001FE9A8[10] = {
#include "data_inc/l06/D_L06_001FE9A8.inc"
};

u32 D_L06_001FE9D4[1] = {
#include "data_inc/l06/D_L06_001FE9D4.inc"
};

u32 D_L06_001FE9D8[1] = {
#include "data_inc/l06/D_L06_001FE9D8.inc"
};

u32 D_L06_001FE9DC[1] = {
#include "data_inc/l06/D_L06_001FE9DC.inc"
};

u32 D_L06_001FE9E0[12] = {
#include "data_inc/l06/D_L06_001FE9E0.inc"
};

u32 D_L06_001FEA14[127] = {0};

u32 D_L06_001FEC10[6] = {
#include "data_inc/l06/D_L06_001FEC10.inc"
};

f32 D_L06_001FEC28[6] = {
#include "data_inc/l06/D_L06_001FEC28.inc"
};

u32 D_L06_001FEC40[8] = {
#include "data_inc/l06/D_L06_001FEC40.inc"
};

struct {
    u32  m0[8];
    char m20[28];
    u32  m3C[1];
    char m40[28];
    u32  m5C[1];
    char m60[28];
    u32  m7C[1];
} D_L06_001FEC60 = {
#include "data_inc/l06/D_L06_001FEC60.inc"
};

struct {
    u32  m0[8];
    char m20[60];
    u32  m5C[1];
    char m60[44];
    u32  m8C[1];
} D_L06_001FECE0 = {
#include "data_inc/l06/D_L06_001FECE0.inc"
};

struct {
    char m0[28];
    u32  m1C[1];
} D_L06_001FED88 = {
#include "data_inc/l06/D_L06_001FED88.inc"
};

char D_L06_001FEDA8[24] = {
#include "data_inc/l06/D_L06_001FEDA8.inc"
};

struct {
    char m0[28];
    u32  m1C[1];
} D_L06_001FEDC0 = {
#include "data_inc/l06/D_L06_001FEDC0.inc"
};

struct {
    char m0[28];
    u32  m1C[1];
} D_L06_001FEDE0 = {
#include "data_inc/l06/D_L06_001FEDE0.inc"
};

u32 D_L06_001FEE18[2] = {0};

struct {
    u32  m0[1];
    char m4[20];
    u32  m18[1];
    char m1C[20];
    u32  m30[1];
} D_L06_001FEE4C = {
#include "data_inc/l06/D_L06_001FEE4C.inc"
};

u32 D_L06_001FEE80[8] = {
#include "data_inc/l06/D_L06_001FEE80.inc"
};

u32 D_L06_001FEEEC[1] = {0};

u32 D_L06_001FEF4C[1] = {0};

u32 D_L06_001FEF50[8] = {
#include "data_inc/l06/D_L06_001FEF50.inc"
};

u32 D_L06_001FEF70[24] = {
#include "data_inc/l06/D_L06_001FEF70.inc"
};

u32 D_L06_001FEFD0[8] = {
#include "data_inc/l06/D_L06_001FEFD0.inc"
};

u32 D_L06_001FEFF0[12] = {
#include "data_inc/l06/D_L06_001FEFF0.inc"
};

u32 D_L06_001FF020[8] = {
#include "data_inc/l06/D_L06_001FF020.inc"
};

u32 D_L06_001FF084[3] = {0};

u32 D_L06_001FF1DC[1] = {0};

u32 D_L06_001FF21C[1] = {0};

u32 D_L06_001FF268[2] = {0};

u32 D_L06_001FF478[2] = {0};

u32 D_L06_001FF688[2] = {0};

u32 D_L06_001FF6F4[3] = {0};

u32 D_L06_001FF90C[1] = {0};

u32 D_L06_001FF910[6] = {
#include "data_inc/l06/D_L06_001FF910.inc"
};

u32 D_L06_001FFB60[8] = {
#include "data_inc/l06/D_L06_001FFB60.inc"
};

char D_L06_001FFB80[32] = {
#include "data_inc/l06/D_L06_001FFB80.inc"
};

u8 D_L06_001FFBC9[3] = {0};

struct {
    u32  m0[1];
    char m4[24];
} D_L06_001FFBCC = {
#include "data_inc/l06/D_L06_001FFBCC.inc"
};

u8 D_L06_001FFBFF[1] = {0};

u8 D_L06_001FFC17[1] = {0};

u8 D_L06_001FFC2F[1] = {0};

u8 D_L06_001FFC47[1] = {0};

u8 D_L06_001FFC5F[1] = {0};

u8 D_L06_001FFC77[1] = {0};

u8 D_L06_001FFC8F[1] = {0};

struct {
    char m0[28];
    u32  m1C[1];
} D_L06_001FFC90 = {
#include "data_inc/l06/D_L06_001FFC90.inc"
};

u8 D_L06_001FFCC7[1] = {0};

u8 D_L06_001FFCDF[1] = {0};

u8 D_L06_001FFCF7[1] = {0};

u8 D_L06_001FFD0F[1] = {0};

u8 D_L06_001FFD27[1] = {0};

u8 D_L06_001FFD3F[1] = {0};

u8 D_L06_001FFD57[1] = {0};

u8 D_L06_001FFD6F[1] = {0};

u8 D_L06_001FFD87[1] = {0};

u8 D_L06_001FFD9F[1] = {0};

u8 D_L06_001FFDB7[1] = {0};

u8 D_L06_001FFDCF[1] = {0};

u8 D_L06_001FFDE7[1] = {0};

u8 D_L06_001FFDFF[1] = {0};

u8 D_L06_001FFE17[1] = {0};

char D_L06_001FFE18[24] = {
#include "data_inc/l06/D_L06_001FFE18.inc"
};

u8 D_L06_001FFE47[1] = {0};

struct {
    char m0[24];
    char m18[52];
    u32  m4C[1];
    char m50[52];
    u32  m84[1];
} D_L06_001FFE48 = {
#include "data_inc/l06/D_L06_001FFE48.inc"
};

u32 D_L06_001FFEF4[3] = {0};

struct {
    char m0[20];
    u32  m14[1];
} D_L06_001FFF00 = {
#include "data_inc/l06/D_L06_001FFF00.inc"
};

struct {
    char m0[36];
    u32  m24[1];
    char m28[36];
    u32  m4C[1];
} D_L06_002002B0 = {
#include "data_inc/l06/D_L06_002002B0.inc"
};

u8 D_L06_00200301[3] = {
#include "data_inc/l06/D_L06_00200301.inc"
};

char D_L06_00200304[36] = {
#include "data_inc/l06/D_L06_00200304.inc"
};

u8 D_L06_00200329[3] = {
#include "data_inc/l06/D_L06_00200329.inc"
};

struct {
    char m0[16];
    u32  m10[1];
} D_L06_0020032C = {
#include "data_inc/l06/D_L06_0020032C.inc"
};

u8 D_L06_002004B1[3] = {
#include "data_inc/l06/D_L06_002004B1.inc"
};

struct {
    char m0[16];
    u32  m10[1];
} D_L06_002004B4 = {
#include "data_inc/l06/D_L06_002004B4.inc"
};

u8 D_L06_002004C9[3] = {
#include "data_inc/l06/D_L06_002004C9.inc"
};

struct {
    char m0[40];
    u32  m28[1];
    char m2C[36];
    u32  m50[1];
} D_L06_002004CC = {
#include "data_inc/l06/D_L06_002004CC.inc"
};

u32 D_L06_002007A4[3] = {0};

struct {
    char m0[24];
    char m18[36];
    u32  m3C[3];
} D_L06_00200868 = {
#include "data_inc/l06/D_L06_00200868.inc"
};

struct {
    u32  m0[38];
    char m98[32];
} D_L06_002009B8 = {
#include "data_inc/l06/D_L06_002009B8.inc"
};

u32 D_L06_00200AC4[3] = {0};

u32 D_L06_00200AFC[1] = {0};

struct {
    char m0[24];
    char m18[36];
    u32  m3C[3];
} D_L06_00200B48 = {
#include "data_inc/l06/D_L06_00200B48.inc"
};

u32 D_L06_00200BA4[35] = {
#include "data_inc/l06/D_L06_00200BA4.inc"
};

u32 D_L06_00200C30[16] = {
#include "data_inc/l06/D_L06_00200C30.inc"
};

u32 D_L06_00200C70[4] = {
#include "data_inc/l06/D_L06_00200C70.inc"
};

u32 D_L06_00200C80[16] = {
#include "data_inc/l06/D_L06_00200C80.inc"
};

u32 D_L06_00200CC0[4] = {
#include "data_inc/l06/D_L06_00200CC0.inc"
};

u32 D_L06_00200CD0[16] = {
#include "data_inc/l06/D_L06_00200CD0.inc"
};

u32 D_L06_00200D10[4] = {
#include "data_inc/l06/D_L06_00200D10.inc"
};

u32 D_L06_00200D50[16] = {
#include "data_inc/l06/D_L06_00200D50.inc"
};

u32 D_L06_00200D90[4] = {
#include "data_inc/l06/D_L06_00200D90.inc"
};

u32 D_L06_00200DA0[16] = {
#include "data_inc/l06/D_L06_00200DA0.inc"
};

u32 D_L06_00200DE0[4] = {
#include "data_inc/l06/D_L06_00200DE0.inc"
};

f32 D_L06_00200E34[9] = {
#include "data_inc/l06/D_L06_00200E34.inc"
};

u32 D_L06_00200E88[2] = {
#include "data_inc/l06/D_L06_00200E88.inc"
};

u32 D_L06_00200E90[8] = {
#include "data_inc/l06/D_L06_00200E90.inc"
};

u32 D_L06_00200EC4[3] = {
#include "data_inc/l06/D_L06_00200EC4.inc"
};

u32 D_L06_00200F08[2] = {0};

struct {
    char m0[36];
    u32  m24[1];
    char m28[44];
    u32  m54[1];
} D_L06_00200F48 = {
#include "data_inc/l06/D_L06_00200F48.inc"
};

u32 D_L06_00200FFC[1] = {0};

u32 D_L06_0020101C[1] = {0};

u32 D_L06_00201058[2] = {0};

u32 D_L06_00201094[3] = {0};

u32 D_L06_0020111C[1] = {0};

u32 D_L06_00201158[2] = {0};

u32 D_L06_00201178[2] = {0};

u32 D_L06_00201198[2] = {0};

u32 D_L06_002011D8[2] = {0};

u32 D_L06_00201204[3] = {0};

u32 D_L06_0020122C[1] = {0};

u32 D_L06_0020124C[1] = {0};

u32 D_L06_00201280[2] = {
#include "data_inc/l06/D_L06_00201280.inc"
};

u32 D_L06_00201288[2] = {
#include "data_inc/l06/D_L06_00201288.inc"
};

u32 D_L06_00201290[2] = {
#include "data_inc/l06/D_L06_00201290.inc"
};

u32 D_L06_00201298[2] = {
#include "data_inc/l06/D_L06_00201298.inc"
};

u32 D_L06_002012A0[2] = {
#include "data_inc/l06/D_L06_002012A0.inc"
};

u32 D_L06_002012A8[2] = {
#include "data_inc/l06/D_L06_002012A8.inc"
};

u32 D_L06_002012FC[1] = {0};

u32 D_L06_00201314[3] = {0};

u32 D_L06_00201344[3] = {0};

u32 D_L06_00201394[3] = {0};

u32 D_L06_002013E4[3] = {0};

u32 D_L06_00201454[1] = {0};

u8 D_L06_00201459[3] = {
#include "data_inc/l06/D_L06_00201459.inc"
};

struct {
    char m0[28];
    u32  m1C[2];
} D_L06_0020145C = {
#include "data_inc/l06/D_L06_0020145C.inc"
};

struct {
    u32  m0[1];
    char m4[44];
    u32  m30[1];
} D_L06_0020149C = {
#include "data_inc/l06/D_L06_0020149C.inc"
};

u32 D_L06_002014EC[1] = {0};

u32 D_L06_00201518[2] = {0};

u32 D_L06_00201520[16] = {
#include "data_inc/l06/D_L06_00201520.inc"
};

u32 D_L06_00201560[4] = {
#include "data_inc/l06/D_L06_00201560.inc"
};

struct {
    char m0[52];
    u32  m34[3];
} D_L06_002015A0 = {
#include "data_inc/l06/D_L06_002015A0.inc"
};

u32 D_L06_00201628[2] = {0};

u32 D_L06_00201648[2] = {0};

u32 D_L06_00201678[2] = {0};

u32 D_L06_0020169C[1] = {0};

u32 D_L06_002016E8[2] = {0};

u32 D_L06_002017A8[2] = {0};

u32 D_L06_002017D4[3] = {0};

u32 D_L06_00201824[3] = {0};

u32 D_L06_00201874[3] = {0};

u16 D_L06_00201892[1] = {0};

u32 D_L06_00201894[3] = {0};

u32 D_L06_002018B8[2] = {0};

u32 D_L06_002018D8[2] = {0};

u32 D_L06_00201908[2] = {0};

u32 D_L06_00201924[3] = {0};

u32 D_L06_00201944[1] = {0};

u32 D_L06_00201978[2] = {0};

u32 D_L06_0020199C[1] = {0};

struct {
    u32  m0[2];
    char m8[36];
    u32  m2C[1];
    char m30[40];
    char m58[40];
    u32  m80[2];
} D_L06_002019E8 = {
#include "data_inc/l06/D_L06_002019E8.inc"
};

u8 D_L06_00201A71[3] = {
#include "data_inc/l06/D_L06_00201A71.inc"
};

struct {
    char m0[24];
    u32  m18[1];
} D_L06_00201A74 = {
#include "data_inc/l06/D_L06_00201A74.inc"
};

u8 D_L06_00201A91[3] = {
#include "data_inc/l06/D_L06_00201A91.inc"
};

char D_L06_00201A94[28] = {
#include "data_inc/l06/D_L06_00201A94.inc"
};

u32 D_L06_00201AD4[3] = {0};

u32 D_L06_00201B04[3] = {0};

u32 D_L06_00201B2C[1] = {0};
