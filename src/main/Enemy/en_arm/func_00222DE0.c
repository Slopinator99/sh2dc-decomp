/* enARMCtrlSleep (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "enemy_work.h"

int enCheckSleepOut(EnLOCAL_DATA *);
void enSleepOut(EnLOCAL_DATA *);

void enARMCtrlSleep(EnLOCAL_DATA *dp) {
    if (enCheckSleepOut(dp) != 0) {
        enSleepOut(dp);
        dp->kind2 = 3;
        dp->mlv = 0;
        dp->slv = 0;
    }
    dp->u.arm.arm = -1;
}
