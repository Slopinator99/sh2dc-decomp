/* CFLAGS: -O1,p */
/* enAttackCheck (src/Enemy/en_common.c, beta debug symbols, gap) */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 shBattleAttackHitCheckToHuman();

s32 enAttackCheck(EnLOCAL_DATA *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;
    SubCharacter *temp_a2;

    temp_v1 = arg0->flag;
    if (!(temp_v1 & 4)) {
        return 0;
    }
    temp_a2 = arg0->scp;
    temp_s0 = temp_a2->battle.atk_result;
    if (temp_s0 == 1) {
        arg0->flag = temp_v1 & ~4;
        return temp_s0;
    }
    shBattleAttackHitCheckToHuman(temp_a2, arg1 & 0xFFFF, temp_a2);
    return temp_s0;
}
