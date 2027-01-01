/* PlayerGetTargetInfo (src/Chacter/m3_play.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 func_00125F10();
s8 shBattleCheckTargetChara();
s32 func_001264F0();
s32 shBattleGetTargetChara();
s32 shBattleGetNearDeadlyTargetEnemy();
extern s32 D_003FF780;
extern void *D_003FFC64;
extern s32 D_003FFC68;
extern s32 D_003FFC6C;
extern s32 D_003FFCA0;
extern s8 D_003FFCA4;
extern s8 D_003FFCA5;
extern u8 D_01236254;

void PlayerGetTargetInfo(void) {
    D_003FFCA5 = shBattleCheckTargetChara(D_003FF780);
    D_003FFCA4 = func_00125F10();
    D_003FFC68 = shBattleGetTargetChara(D_003FF780, 0);
    if (D_01236254 < 2) {
        D_003FFC6C = func_001264F0(D_003FF780);
    }
    if ((D_003FFC64 != NULL) && ((D_003FFC68 == 0) || (M2C_FIELD(D_003FFC64, s32 *, 0x170) & 2))) {
        D_003FFC64 = NULL;
    }
    D_003FFCA0 = shBattleGetNearDeadlyTargetEnemy(D_003FF780);
}
