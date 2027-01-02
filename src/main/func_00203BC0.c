/* CFLAGS: -O2,p */
/* lower_ready: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

s32 player_flg_on();
s32 PlayerSpeedDownToStand();
extern s32 D_003FF800;
extern s32 D_003FF804;
extern s32 dt;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void lower_ready(void) {
    PlayerSpeedDownToStand();
    if (dt & 1) {
        player_flg_on(&D_003FF804, 0x20);
        player_flg_on(&D_003FF804, 0x2000);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        player_flg_on(&D_003FF800, 0x20);
        player_flg_on(&D_003FF800, 0x2000);
#endif
        if (D_003FFC94 <= D_003FFC98 / 3) {
            player_flg_on(&D_003FF804, 0x4000);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            player_flg_on(&D_003FF800, 0x4000);
#endif
        }
    }
}
