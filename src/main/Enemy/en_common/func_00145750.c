/* enAttackCheckHug (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "enemy_work.h"
#include "sub_character.h"
extern void shBattleAttackHitCheckToHuman(void *, int);

int enAttackCheckHug(EnLOCAL_DATA *p, int a) {
    int b = a & 0xFFFF;
    shBattleAttackHitCheckToHuman(p->scp, b);
    return p->scp->battle.atk_result;
}
