#include "types.h"
#include "rnc/rendering/dma_tag.h"
#include "rnc/rendering/fs_aa_packets.h"
#include "sda.h"

void aa_blur_pass(void) __asm__("FUN_001fb680");

void aa_blur_pass(void) {
    *(u32 *)(render_packet_cursor.bytes + 0) = 0x30000026;
    *(u32 *)(render_packet_cursor.bytes + 4) = (u32)fs_aa_draw_packet;
    *(u32 *)(render_packet_cursor.bytes + 8) = 0;
    *(u32 *)(render_packet_cursor.bytes + 12) = 0x50000026;
    render_packet_cursor.bytes += 0x10;
}

extern __typeof__(aa_blur_pass) func_001FB680 __attribute__((alias("FUN_001fb680")));

u32 D_00151900_lui[2] __asm__("D_00151900") NOT_SDA = {0};

u32 D_00151908[2] NOT_SDA = {0};

u32 D_00151910[2] NOT_SDA = {0};

u32 D_00151918[2] NOT_SDA = {0};

u32 D_00151920[2] NOT_SDA = {0};

u32 D_00151928[2] NOT_SDA = {0};

u32 D_00151930[2] NOT_SDA = {0};

u32 D_00151938[2] NOT_SDA = {0};

u32 D_00151940[2] NOT_SDA = {0};

u32 D_00151948[2] NOT_SDA = {0};

u32 D_00151950[2] NOT_SDA = {0};

u32 D_00151958[2] NOT_SDA = {0};

u32 D_00151960[2] NOT_SDA = {0};

u32 D_00151968[2] NOT_SDA = {0};

u32 D_00151970[2] NOT_SDA = {0};

u32 D_00151978[2] NOT_SDA = {0};

u32 D_00151980[120] = {0};
