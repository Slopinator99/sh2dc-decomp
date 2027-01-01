/* upper_kick (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 player_flg_on();
s32 player_flg_off();
s32 shBattleAttackHitCheckToEnemy();
extern s32 D_003FF800;
extern s32 D_003FF804;
extern s32 dt;
extern u8 D_003FFCAC;
extern u16 D_003FFCC2;

void upper_kick(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x140) != 1) && (D_003FFCC2 != 0)) {
        shBattleAttackHitCheckToEnemy(arg0, D_003FFCAC, D_003FFCC2);
    }
    if (dt & 2) {
        if (!(dt & 1)) {
            player_flg_on(&D_003FF804, 1);
            player_flg_off(&D_003FF804, 0x20000000);
        }
        player_flg_on(&D_003FF800, 1);
        player_flg_off(&D_003FF800, 0x20000000);
    }
}
