/* sh2gfw_Exec_AnimeAndCollision (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00120100();
s32 shCharacterExecFunctionAll();
s32 shBattleInit();
s32 shBattleExec();
s32 clFrameInitCollisionData();
s32 clCollectCharaPosition();
s32 clBattleCheckExec();
s32 func_0013D380();
s32 func_00143F10();

void sh2gfw_Exec_AnimeAndCollision(void) {
    clFrameInitCollisionData();
    shBattleInit();
    shCharacterExecFunctionAll();
    func_00143F10();
    clCollectCharaPosition();
    func_0013D380(*(volatile s32 *)0x10000000, 0xC);
    func_00120100();
    func_0013D380(*(volatile s32 *)0x10000000, 0xA);
    shBattleExec();
    clBattleCheckExec();
    func_0013D380(*(volatile s32 *)0x10000000, 0xD);
}
