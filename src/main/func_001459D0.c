/* enKillCountUp: the original name, found by its place between known functions and by its code */
#include "common.h"

extern void GameKillEnemyCountUp(signed char);

void enKillCountUp(void *p) {
    int v = S8(p, 8);
    if (v > 0) {
        GameKillEnemyCountUp(v);
    }
}
