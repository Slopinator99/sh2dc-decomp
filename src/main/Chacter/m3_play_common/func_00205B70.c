/* lower_kick (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"

s32 player_flg_on();
s32 player_flg_off();
s32 PlayerSpeedDownToStand();
s32 PlayerCheckAimingToEnemy();
extern s32 D_003FF804;
extern s32 dt;
extern s32 D_003FFCA0;
extern s8 D_003FFCB5;

void lower_kick(s32 arg0) {
    PlayerSpeedDownToStand();
    if (D_003FFCA0 != 0) {
        PlayerCheckAimingToEnemy(arg0, D_003FFCA0);
    }
    D_003FFCB5 = 1;
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);
        player_flg_off(&D_003FF804, 0x20000000);
    }
}
