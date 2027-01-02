/* enemyCountKill: a name of ours, the original name is not known */
#include "common.h"

extern void GameKillEnemyCountUp(signed char);

void enemyCountKill(void *p) {
    int v = S8(p, 8);
    if (v > 0) {
        GameKillEnemyCountUp(v);
    }
}
