/* InitExecPS2 i8: apply the kernel syscall patches when needed.
 * Hypothesis: declaring the return-ignored patch installer void frees v0
 * for the loop-test sltiu (retail v0; i5 ties at v1). */

#include "types.h"
#include "rnc/sdk/kernel.h"
#include "sda.h"

extern void Rfu116SetSyscallLate();
extern s32  Rfu091Mid();
extern void InvokeKernelSyscall005A_RfuWorker(void *addr, void *table, s32 size);
extern void FlushCache(s32 mode);

typedef struct PatchPair {
    u32 a;
    u32 b;
} PatchPair;

extern PatchPair exec_ps2_syscall_patch_pairs[] __asm__("D_00130AD0");
extern u8        exec_ps2_patch_data[] __asm__("D_00130328");

void InitExecPS2(void) {
    u32 i;

    if (PatchIsNeeded()) {
        Rfu116SetSyscallLate(exec_ps2_syscall_patch_pairs[0].a, exec_ps2_syscall_patch_pairs[0].b);
        InvokeKernelSyscall005A_RfuWorker((void *)0x80074000, exec_ps2_patch_data, 0x7A8);
        FlushCache(0);
        FlushCache(2);
        Rfu116SetSyscallLate(exec_ps2_syscall_patch_pairs[1].a, exec_ps2_syscall_patch_pairs[1].b);
        for (i = 2; i < 3; i++) {
            Rfu116SetSyscallLate(exec_ps2_syscall_patch_pairs[i].a,
                                 Rfu091Mid(exec_ps2_syscall_patch_pairs[i].a));
        }
    }
}

u32 D_00130328_lui[490] __asm__("D_00130328") NOT_SDA = {
#include "data_inc/D_00130328.inc"
};

u32 D_00130AD0_lui[2] __asm__("D_00130AD0") NOT_SDA = {
#include "data_inc/D_00130AD0.inc"
};

u32 D_00130AD8[2] NOT_SDA = {
#include "data_inc/D_00130AD8.inc"
};

u32 D_00130AE0[4] = {
#include "data_inc/D_00130AE0.inc"
};
