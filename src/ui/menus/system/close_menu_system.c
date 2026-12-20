#include "types.h"
#include "rnc/ui/menus/panel_slots.h"
#include "rnc/globals.h"
#include "rnc/ui/menus/menu_system.h"
#include "rnc/ui/menus/menu_screen.h"
#include "rnc/mobys/delete_moby.h"
#include "sda.h"

void close_menu_system(void) __asm__("FUN_002191b8");

void close_menu_system(void) {
    enum {
        MENU_SYSTEM_STATE_FINALIZE_CLOSE = 20
    };
    s32                i;
    s32                j;
    struct MenuScreen *screen;

    if (menu_system.update_count < 10) {
        return;
    }
    if (menu_system.current != 0) {
        for (i = 0; i < 14; i++) {
            screen = menu_system.current->screens[i];
            if (screen != 0 && screen->leave != 0) {
                screen->leave(screen, 0);
            }
        }
        menu_system.current = 0;
    }
    gs_texture_allocation_start = menu_system.saved_texture_start;
    for (j = 0; j < 14; j++) {
        panel_slots[j] = (void *)delete_moby(panel_slots[j]);
    }
    menu_system.state = MENU_SYSTEM_STATE_FINALIZE_CLOSE;
    menu_system.timer = 2;
}

extern __typeof__(close_menu_system) func_002191B8 __attribute__((alias("FUN_002191b8")));

/* The 14 menu mobys; close_menu_system deletes and clears every slot. */
void *panel_slots[14] = {0};

u32 D_001D5DC8[2] NOT_SDA = {0};

u32 D_001D5DD0_lui[8] __asm__("D_001D5DD0") NOT_SDA = {0};

u32 D_001D5DF0[2] NOT_SDA = {0};

u32 D_001D5DF8[6] = {0};

u32 D_001D5E10[8] = {0};

u32 D_001D5E30[2] NOT_SDA = {0};

u32 D_001D5E38[6] = {0};

u32 D_001D5E50[8] = {0};

u32 D_001D5E70[2] NOT_SDA = {0};

u32 D_001D5E78[4] = {0};

u32 D_001D5E88[2] NOT_SDA = {0};
