#include "types.h"
#include "sda.h"

extern u8   tlb_init_syscall_payload[] __asm__("D_0012FCB8");
extern s32  saved_syscall_3_handler[] __asm__("D_00130030");
extern s32  tlb_syscall_registration_pairs[] __asm__("D_00130038");
extern void FlushCache(s32 mode);
extern void InvokeKernelSyscall005A_Rfu(u32 addr, void *buf, s32 size);
extern s32  Rfu091Early(s32 arg);
extern void Rfu116SetSyscallEarly(s32 a, s32 b);

void InitTLBFunctions(void) {
    s32 *syscall_registration_pairs;
    s32 *cursor;
    u32  i;

    syscall_registration_pairs = tlb_syscall_registration_pairs;
    i = 3;
    Rfu116SetSyscallEarly(syscall_registration_pairs[0], syscall_registration_pairs[1]);
    InvokeKernelSyscall005A_Rfu(0x80075000, tlb_init_syscall_payload, 0x330);
    FlushCache(0);
    FlushCache(2);
    Rfu116SetSyscallEarly(syscall_registration_pairs[2], syscall_registration_pairs[3]);
    Rfu116SetSyscallEarly(syscall_registration_pairs[4], syscall_registration_pairs[5]);
    cursor = syscall_registration_pairs + 6;
    do {
        Rfu116SetSyscallEarly(cursor[0], Rfu091Early(cursor[0]));
        cursor += 2;
        i += 1;
    } while (i < 8U);
    saved_syscall_3_handler[0] = Rfu091Early(3);
}

struct {
    u32  m0[2];
    u8   m8[1];
    char m9[7];
    u32  m10[218];
} D_0012FCB8_lui __asm__("D_0012FCB8") NOT_SDA = {
#include "data_inc/D_0012FCB8.inc"
};

u32 D_00130030_lui[2] __asm__("D_00130030") NOT_SDA = {0};

u32 D_00130038_lui[2] __asm__("D_00130038") NOT_SDA = {
#include "data_inc/D_00130038.inc"
};

u32 D_00130040[2] NOT_SDA = {
#include "data_inc/D_00130040.inc"
};

u32 D_00130048[2] NOT_SDA = {
#include "data_inc/D_00130048.inc"
};

u32 D_00130050[166] = {
#include "data_inc/D_00130050.inc"
};

u32 D_001302E8[2] NOT_SDA = {
#include "data_inc/D_001302E8.inc"
};

u32 D_001302F0[2] NOT_SDA = {
#include "data_inc/D_001302F0.inc"
};

u32 D_001302F8[6] = {
#include "data_inc/D_001302F8.inc"
};
