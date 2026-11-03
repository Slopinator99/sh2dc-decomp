/* shBattleGetJamesHP (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
#include "common.h"

extern void *D_003FF780;

float shBattleGetJamesHP(void) {
    return F32(D_003FF780, 0x164);
}
