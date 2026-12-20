#include "types.h"
#include "rnc/sdk/eetypes.h"
#include "rnc/sdk/dma.h"
#include "sda.h"

extern volatile u128 ipu_default_quantization_matrices[] __asm__("D_00133050");
extern u128          ipu_default_vq_table[] __asm__("D_001330A0");

#define IPU_CMD     ((volatile u32 *)0x10002000)
#define IPU_CTRL    ((volatile s32 *)0x10002010)
#define IPU_IN_FIFO ((volatile u128 *)0x10007010)

void sceIpuInit(void) {
    SetD4ChcrVariant(1);
    *IPU_CTRL = 0x40000000;
    while (*IPU_CTRL < 0) {
    }
    *IPU_CMD = 0;
    while (*IPU_CTRL < 0) {
    }
    *IPU_IN_FIFO = ipu_default_quantization_matrices[0];
    *IPU_IN_FIFO = ipu_default_quantization_matrices[1];
    *IPU_IN_FIFO = ipu_default_quantization_matrices[2];
    *IPU_IN_FIFO = ipu_default_quantization_matrices[3];
    *IPU_IN_FIFO = ipu_default_quantization_matrices[4];
    *IPU_IN_FIFO = ipu_default_quantization_matrices[4];
    *IPU_IN_FIFO = ipu_default_quantization_matrices[4];
    *IPU_IN_FIFO = ipu_default_quantization_matrices[4];
    *IPU_CMD = 0x50000000;
    while (*IPU_CTRL < 0) {
    }
    *IPU_CMD = 0x58000000;
    while (*IPU_CTRL < 0) {
    }
    *IPU_IN_FIFO = ipu_default_vq_table[0];
    *IPU_IN_FIFO = ipu_default_vq_table[1];
    *IPU_CMD = 0x60000000;
    while (*IPU_CTRL < 0) {
    }
    *IPU_CMD = 0x90000000;
    while (*IPU_CTRL < 0) {
    }
    *IPU_CTRL = 0x40000000;
    while (*IPU_CTRL < 0) {
    }
    *IPU_CMD = 0;
    while (*IPU_CTRL < 0) {
    }
}

u32 D_00133050_lui[4] __asm__("D_00133050") NOT_SDA = {
#include "data_inc/D_00133050.inc"
};

u32 D_00133060[4] = {
#include "data_inc/D_00133060.inc"
};

u32 D_00133070[4] = {
#include "data_inc/D_00133070.inc"
};

u32 D_00133080[4] = {
#include "data_inc/D_00133080.inc"
};

u32 D_00133090[4] = {
#include "data_inc/D_00133090.inc"
};

u32 D_001330A0_lui[4] __asm__("D_001330A0") NOT_SDA = {
#include "data_inc/D_001330A0.inc"
};

u32 D_001330B0[8] = {
#include "data_inc/D_001330B0.inc"
};
