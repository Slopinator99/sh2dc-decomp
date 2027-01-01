/* upper_event (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 player_flg_on();
s32 player_flg_off();
s32 func_00113B40();
extern s32 D_003FF800;
extern s32 D_003FF804;

void upper_event(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        player_flg_on(&D_003FF804, 1);
        player_flg_on(&D_003FF800, 1);
        player_flg_off(&D_003FF804, 0x80000000);
        func_00113B40();
    }
}
