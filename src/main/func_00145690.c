/* enAttackStart (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void shBattleAttackHitCheckInit(void *);

void enAttackStart(void *p) {
    shBattleAttackHitCheckInit(PTR(p, 0x20));
    S32(p, 0x10) |= 4;
}
