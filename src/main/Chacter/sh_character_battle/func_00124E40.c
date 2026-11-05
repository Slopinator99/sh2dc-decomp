/* shBattleAttackHitCheckInit (src/Chacter/sh_character_battle.c, beta debug symbols, exact) */
#include "common.h"

void shBattleAttackHitCheckInit(void *p) {
    U8(p, 0x184) = 0;
    S32(p, 0x15C) = 0;
    S32(p, 0x140) = 0;
}
