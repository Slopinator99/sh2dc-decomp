/* enREDCtrlSleep (src/Enemy/en_red.c, beta debug symbols, align) */

#include "enemy_work.h"
int enemyCheckWakeUp(EnLOCAL_DATA *);
void enSleepOut(EnLOCAL_DATA *);

void enREDCtrlSleep(EnLOCAL_DATA *a0) {
    if (enemyCheckWakeUp(a0) != 0) {
        enSleepOut(a0);
        a0->mlv = 0;
        a0->slv = 0;
        a0->sslv = 0;
    }
}
