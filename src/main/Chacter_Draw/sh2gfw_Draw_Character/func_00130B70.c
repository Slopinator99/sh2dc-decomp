/* sh2gfw_Exec_AnimeAndCollision (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
#include "types.h"

s32 shCharacterExecAnimeAll();
s32 shCharacterExecFunctionAll();
s32 shBattleInit();
s32 shBattleExec();
s32 clFrameInitCollisionData();
s32 clCollectCharaPosition();
s32 clBattleCheckExec();
s32 emptyStub13D5();
s32 enemyMain();

void sh2gfw_Exec_AnimeAndCollision(void) {
    clFrameInitCollisionData();
    shBattleInit();
    shCharacterExecFunctionAll();
    enemyMain();
    clCollectCharaPosition();
    emptyStub13D5(*(volatile s32 *)0x10000000, 0xC);
    shCharacterExecAnimeAll();
    emptyStub13D5(*(volatile s32 *)0x10000000, 0xA);
    shBattleExec();
    clBattleCheckExec();
    emptyStub13D5(*(volatile s32 *)0x10000000, 0xD);
}
