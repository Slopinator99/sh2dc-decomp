/* PlayerGetTargetInfo (src/Chacter/m3_play.c, beta debug symbols, fill) */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s8 targetCountFlagged();
s8 shBattleCheckTargetChara();
s32 shBattleGetTargetEnemy();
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

/* What the code shows of this data; names of the fields are ours. */
void PlayerGetTargetInfo(void) {
    D_003FFCA5 = shBattleCheckTargetChara(D_003FF780);
    D_003FFCA4 = targetCountFlagged();
    D_003FFC68 = shBattleGetTargetChara(D_003FF780, 0);
    if (D_01236254 < 2) {
        D_003FFC6C = shBattleGetTargetEnemy(D_003FF780);
    }
    if ((D_003FFC64 != NULL) && ((D_003FFC68 == 0) || (((SubCharacter *)D_003FFC64)->battle.status & 2))) {
        D_003FFC64 = NULL;
    }
    D_003FFCA0 = shBattleGetNearDeadlyTargetEnemy(D_003FF780);
}
