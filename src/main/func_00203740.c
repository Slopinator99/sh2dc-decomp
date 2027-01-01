/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 player_flg_on();
s32 actwithwep_flg_set();
s32 PlayerSpeedDownToStand();
extern s32 D_003FF780;
extern s32 D_003FF804;
extern s32 D_003FFC94;
extern s32 D_003FFC98;
extern s32 D_011C18B8;

void func_00203740(s8 *arg0) {
    actwithwep_flg_set(0, &D_003FF780);
    D_003FFC94 -= D_011C18B8;
    PlayerSpeedDownToStand(arg0);
    if (M2C_FIELD(arg0, f32 *, 0xAC) < 0.1f) {
        player_flg_on(&D_003FF804, 0x10);
    }
    if (D_003FFC94 > D_003FFC98 / 3) {
        player_flg_on(&D_003FF804, 8);
    }
}
