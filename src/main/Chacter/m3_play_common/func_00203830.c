/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

s32 player_flg_on();
extern s32 D_003FF800;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void upper_stand(SubCharacter *arg0) {
    if (arg0->spd < 0.1f) {
        player_flg_on(&D_003FF800, 0x10);
    }
    if (D_003FFC94 > D_003FFC98 / 3) {
        player_flg_on(&D_003FF800, 8);
    }
}
