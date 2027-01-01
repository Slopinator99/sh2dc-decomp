/* enREDCtrlSleep (src/Enemy/en_red.c, beta debug symbols, align) */

#include "enemy_work.h"
int func_00145850(EnLOCAL_DATA *);
void enSleepOut(EnLOCAL_DATA *);

void enREDCtrlSleep(EnLOCAL_DATA *a0) {
    if (func_00145850(a0) != 0) {
        enSleepOut(a0);
        a0->mlv = 0;
        a0->slv = 0;
        a0->sslv = 0;
    }
}
