/* enTYUCtrlSleep (src/Enemy/en_tyu.c, beta debug symbols, fill) */
#include "types.h"
#include "enemy_work.h"

s32 func_00145850();
s32 enSleepOut();
s32 enFlagSetLieDown();
s32 func_00146110();
extern s32 D_0058B334;

void enTYUCtrlSleep(EnLOCAL_DATA *arg0) {
    s8 temp_a0;

    if (func_00145850() != 0) {
        enSleepOut(arg0);
        D_0058B334 += 1;
        temp_a0 = arg0->sslv;
        switch (temp_a0) {
        case 0:
        case 2:
            enFlagSetLieDown(arg0);
            return;
        case 6:
            func_00146110(arg0);
            arg0->mlv = 9;
            arg0->slv = 0;
            break;
        }
    }
}
