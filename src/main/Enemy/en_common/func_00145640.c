/* enCheckNoDamageHuman (src/Enemy/en_common.c, beta debug symbols, exact) */



#include "enemy_work.h"
#include "sub_character.h"
void shBattleNoDamageHumanJames(EnLOCAL_DATA *);
void shBattleNoDamageHumanMaria(EnLOCAL_DATA *);

void enCheckNoDamageHuman(EnLOCAL_DATA *a0) {
    if (a0->scp->battle.target->kind != 0x105) {
        shBattleNoDamageHumanJames(a0);
    } else {
        shBattleNoDamageHumanMaria(a0);
    }
}
