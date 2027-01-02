/* CFLAGS: -O2,p */
/* lower_stand: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "sub_character.h"

s32 player_flg_on();
s32 actwithwep_flg_set();
s32 PlayerSpeedDownToStand();
extern s32 D_003FF780;
extern s32 D_003FF804;
extern s32 D_003FFC94;
extern s32 D_003FFC98;
extern s32 D_011C18B8;

void lower_stand(SubCharacter *arg0) {
    actwithwep_flg_set(0, &D_003FF780);
    D_003FFC94 -= D_011C18B8;
    PlayerSpeedDownToStand(arg0);
    if (arg0->spd < 0.1f) {
        player_flg_on(&D_003FF804, 0x10);
    }
    if (D_003FFC94 > D_003FFC98 / 3) {
        player_flg_on(&D_003FF804, 8);
    }
}
