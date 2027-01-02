/* enTYUCtrlSleep (src/Enemy/en_tyu.c, beta debug symbols, fill) */
#include "types.h"
#include "enemy_work.h"

s32 enemyCheckWakeUp();
s32 enSleepOut();
s32 enFlagSetLieDown();
s32 enemyClearCollisionFlag();
extern s32 D_0058B334;

void enTYUCtrlSleep(EnLOCAL_DATA *arg0) {
    s8 temp_a0;

    if (enemyCheckWakeUp() != 0) {
        enSleepOut(arg0);
        D_0058B334 += 1;
        temp_a0 = arg0->sslv;
        switch (temp_a0) {
        case 0:
        case 2:
            enFlagSetLieDown(arg0);
            return;
        case 6:
            enemyClearCollisionFlag(arg0);
            arg0->mlv = 9;
            arg0->slv = 0;
            break;
        }
    }
}
