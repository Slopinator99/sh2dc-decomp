/* enARMCtrlSleep (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "enemy_work.h"
int enemyCheckWakeUp();
int enSleepOut();

void enARMCtrlSleep(int a0) {
    int s0;
    int c1;
    int c2;
    c1 = enemyCheckWakeUp();
    s0 = a0;
    if (c1 == 0) goto L00222E1C;
    c2 = enSleepOut(s0);
    ((EnLOCAL_DATA *)s0)->kind2 = 3;
    ((EnLOCAL_DATA *)s0)->mlv = 0;
    ((EnLOCAL_DATA *)s0)->slv = 0;
L00222E1C:
    ((EnLOCAL_DATA *)s0)->u.scu.dc = -1;
    return;
}
