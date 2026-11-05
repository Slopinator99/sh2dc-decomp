/* shBattleGetJamesHP_Rate (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
#include "common.h"

extern void *D_003FF780;

float shBattleGetJamesHP_Rate(void) {
    return F32(D_003FF780, 0x16C);
}
