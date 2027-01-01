/* upper_run1 (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 player_flg_on();
s32 player_flg_off();
extern s32 D_003FF800;
extern s32 D_003FF808;

void upper_run1(void *arg0) {
    if (!(M2C_FIELD(arg0, f32 *, 0xAC) < 3.5f) && (D_003FF808 == 0)) {
        player_flg_on(&D_003FF800, 0x2000);
        player_flg_off(&D_003FF800, 0x1000);
    }
}
