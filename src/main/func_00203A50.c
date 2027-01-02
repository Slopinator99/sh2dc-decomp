/* CFLAGS: -O2,p */
/* lower_tired: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

s32 player_flg_on();
s32 player_flg_off();
u16 *shCharacterAnimeGetInfo_(s32, s32);
s32 PlayerSpeedDownToStand();
extern s32 D_003FF800;
extern s32 D_003FF804;
extern s32 D_003FF808;
extern s32 D_003FF80C;
extern s32 D_003FFC94;
extern s32 D_003FFC98;
extern s32 D_011C18B8;

void lower_tired(s32 arg0) {
    u16 *temp_s0;

    D_003FFC94 -= D_011C18B8;
    PlayerSpeedDownToStand();
    temp_s0 = shCharacterAnimeGetInfo_(arg0, 2);
    if (D_003FFC94 <= D_003FFC98 / 3) {
        player_flg_on(&D_003FF804, 1);
        player_flg_off(&D_003FF804, 8);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        player_flg_on(&D_003FF800, 1);
        player_flg_off(&D_003FF800, 8);
#endif
    }
    if (D_003FFC94 <= D_003FFC98 * 2 / 3 && *temp_s0 == 0x72) {
        player_flg_on(&D_003FF80C, 0x40);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        player_flg_on(&D_003FF808, 0x40);
#endif
    }
}
