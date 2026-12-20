#include "types.h"

#include "rnc/rendering/fs_aa_packets.h"
#include "sda.h"

void set_background_color(s32 red, u64 green, u64 blue) {
    u64 packed_clear_packet_word;

    packed_clear_packet_word = green << 8;
    packed_clear_packet_word |= red;
    packed_clear_packet_word |= blue << 16;
    packed_clear_packet_word |= 0x8000ULL << 16;
    fs_aa_clear_packet[7] = packed_clear_packet_word;
}

u32 D_00152078[2] NOT_SDA = {0};

u32 D_00152080[2] NOT_SDA = {0};

u32 D_00152088[2] NOT_SDA = {0};

u32 D_00152090[2] NOT_SDA = {0};

u32 D_00152098[2] NOT_SDA = {0};

u32 D_001520A0[88] = {0};
