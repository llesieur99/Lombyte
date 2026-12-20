/* Level 02 .data from 0x001E1E50 to 0x001EE628 that no other file defines:
 * each object is what the level loads at its address, with the name and type the level
 * code reads it by, or its address while the code has none. Its values come from your
 * own level records (scripts/data_in_c.py), checked by make overlays. */
#include "types.h"

struct {
    u32  m0[8767];
    char m88FC[4];
    u32  m8900[658];
    char m9348[4];
    u32  m934C[3363];
} D_L02_001E1E50 = {
#include "data_inc/l02/D_L02_001E1E50.inc"
};
