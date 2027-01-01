/* upper_run1 (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"

s32 player_flg_on();
s32 player_flg_off();
extern s32 D_003FF800;
extern s32 D_003FF808;

void upper_run1(SubCharacter *arg0) {
    if (!(arg0->spd < 3.5f) && (D_003FF808 == 0)) {
        player_flg_on(&D_003FF800, 0x2000);
        player_flg_off(&D_003FF800, 0x1000);
    }
}
