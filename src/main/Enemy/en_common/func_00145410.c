/* enCheckDeath (src/Enemy/en_common.c, beta debug symbols, exact) */


#include "enemy_work.h"
#include "sub_character.h"
int enCheckDeath(EnLOCAL_DATA *a0) {
    return a0->scp->battle.hp <= 0.0f;
}
