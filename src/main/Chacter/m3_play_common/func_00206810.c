/* upper_event (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"

s32 player_flg_on();
s32 player_flg_off();
s32 PlayerStatusClear();
extern s32 D_003FF800;
extern s32 D_003FF804;

void upper_event(SubCharacter *arg0) {
    if (!(arg0->status & 0x4000)) {
        player_flg_on(&D_003FF804, 1);
        player_flg_on(&D_003FF800, 1);
        player_flg_off(&D_003FF804, 0x80000000);
        PlayerStatusClear();
    }
}
