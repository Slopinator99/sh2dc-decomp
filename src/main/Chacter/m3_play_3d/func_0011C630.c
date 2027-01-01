/* PlayerUpdateStatusStand3D (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
#include "types.h"

s32 player_flg_on();
s32 lower_st_set();
s32 upper_st_set();
s32 lower_flg_set();
s32 upper_flg_set();
extern s32 D_003FF780;
extern s32 D_003FF800;
extern s32 D_003FF804;

void PlayerUpdateStatusStand3D(void) {
    lower_st_set(0, &D_003FF780);
    lower_flg_set(0, &D_003FF780);
    upper_st_set(0, &D_003FF780);
    upper_flg_set(0, &D_003FF780);
    player_flg_on(&D_003FF804, 1);
    player_flg_on(&D_003FF800, 1);
}
