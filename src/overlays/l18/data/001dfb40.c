/* Level 18 .data from 0x001DFB40 to 0x001EE628 that no other file defines:
 * each object is what the level loads at its address, with the name and type the level
 * code reads it by, or its address while the code has none. Its values come from your
 * own level records (scripts/data_in_c.py), checked by make overlays. */
#include "types.h"

short drek_boss_action_eligibility_by_phase[40] __asm__("D_L18_001DFB40") = {
#include "data_inc/l18/D_L18_001DFB40.inc"
};

u32 D_L18_001DFC10[2192] = {0};

u32 D_L18_001E1E50[12790] = {0};
