#include "rnc/sdk/library/sdk_state.h"
#include "rnc/sdk/scf.h"
#include "sda.h"

int IsT10K(void) __asm__("IsT10K");

int IsT10K(void) {
    register struct RomNameState *rom_name_state = &RomNameStateData;
    if (!rom_name_state->loaded) {
        GetRomName();
    }
    return rom_name_state->model_code == 'T';
}

u32 D_001330D8_lui[10] __asm__("D_001330D8") NOT_SDA = {
#include "data_inc/D_001330D8.inc"
};
