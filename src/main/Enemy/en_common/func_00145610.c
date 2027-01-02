/* enCheckFinishedByHuman (src/Enemy/en_common.c, beta debug symbols, exact) */

#include "enemy_work.h"
void shBattleFinishedByHuman(int);

void enCheckFinishedByHuman(EnLOCAL_DATA *a0) {
    shBattleFinishedByHuman((int)a0->scp);
}
