/* PlayerEventAnimeSet: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 player_flg_on();
s32 playerResetMoveAngle();
extern s32 D_003FF780;
extern s8 D_003FF7E5;
extern s32 D_003FF804;
extern s32 D_003FF808;
extern s32 D_003FF80C;
extern s32 D_003FFC1C;

void PlayerEventAnimeSet(s32 arg0) {
    player_flg_on(&D_003FF804, 0x80000000);
    player_flg_on(&D_003FF80C, 0x40);
    player_flg_on(&D_003FF808, 0x40);
    D_003FFC1C = arg0;
    D_003FF7E5 = 1;
    playerResetMoveAngle(D_003FF780);
}
