#include "types.h"
#include "rnc/sdk/deci2.h"
#include "rnc/sdk/rpc/iop.h"
#include "rnc/sdk/rpc/rpc.h"

const char        D_00152960[] = "rom0:UDNL ";
extern const char iop_reboot_parameter_too_long_format[] __asm__("D_00152970");

s32 sceSifRebootIop(const char *img) {
    const char *prefix = D_00152960;
    char        param[80];
    const char *image_end;
    char       *command_write_cursor;

    image_end = img;
    while (*image_end) {
        image_end++;
    }
    if ((u32)(image_end + 11 - img) > 80) {
        scePrintf(iop_reboot_parameter_too_long_format, img);
        return 0;
    }
    sceSifInitRpc(0);
    sceSifExitRpc();
    command_write_cursor = param;
    while (*prefix) {
        *command_write_cursor++ = *prefix++;
    }
    while (*img) {
        *command_write_cursor++ = *img++;
    }
    *command_write_cursor = 0;
    return sceSifResetIop(param, 0);
}

const char
    iop_reboot_parameter_too_long_format[] __asm__("D_00152970") = "too long parameter '%s'\n";

const u8 D_00152989 __attribute__((section(".rodata"))) = {
#include "data_inc/D_00152989.inc"
};

const u16 D_0015298A __attribute__((section(".rodata"))) = {
#include "data_inc/D_0015298A.inc"
};

const u32 D_0015298C __attribute__((section(".rodata"))) = {
#include "data_inc/D_0015298C.inc"
};

const struct {
    char m0[56];
    char m38[20];
    u32  m4C[1];
    char m50[20];
    u32  m64[1];
    char m68[20];
    u32  m7C[3];
} D_00152990 __attribute__((section(".rodata"))) = {
#include "data_inc/D_00152990.inc"
};

const u32 D_00152A18[64] __attribute__((section(".rodata"))) = {
#include "data_inc/D_00152A18.inc"
};

const u32 D_00152B18[64] __attribute__((section(".rodata"))) = {
#include "data_inc/D_00152B18.inc"
};

const u32 D_00152C18[64] __attribute__((section(".rodata"))) = {
#include "data_inc/D_00152C18.inc"
};

const struct {
    u32  m0[74];
    char m128[32];
    char m148[24];
    char m160[16];
    char m170[16];
    char m180[20];
    u32  m194[1];
} D_00152D18 __attribute__((section(".rodata"))) = {
#include "data_inc/D_00152D18.inc"
};
