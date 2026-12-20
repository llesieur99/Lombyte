#include "types.h"
#include "rnc/sdk/sce_dma_chan.h"
#include "sda.h"

sceDmaChan *GetDmaChannel(u32 channel_number) __asm__("sceDmaGetChan");

sceDmaChan *GetDmaChannel(u32 channel_number) {
    if (channel_number < 10u) {
        return DmaChannels[channel_number];
    }
    return NULL;
}

u32 D_00132D70_lui[14] __asm__("D_00132D70") NOT_SDA = {
#include "data_inc/D_00132D70.inc"
};
