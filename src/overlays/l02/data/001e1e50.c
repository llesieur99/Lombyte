/* Level 02 .data from 0x001E1E50 to 0x001EE628 that no named object holds yet:
 * each block is what the level loads at its address, its values written at
 * build time from your level records (scripts/data-values.py), checked by make overlays. */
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
