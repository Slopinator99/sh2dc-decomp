/* enTYUCtrlSleep (src/Enemy/en_tyu.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00145850();
s32 enSleepOut();
s32 enFlagSetLieDown();
s32 func_00146110();
extern s32 D_0058B334;

void enTYUCtrlSleep(void *arg0) {
    s8 temp_a0;

    if (func_00145850() != 0) {
        enSleepOut(arg0);
        D_0058B334 += 1;
        temp_a0 = M2C_FIELD(arg0, s8 *, 4);
        switch (temp_a0) {
        case 0:
        case 2:
            enFlagSetLieDown(arg0);
            return;
        case 6:
            func_00146110(arg0);
            M2C_FIELD(arg0, s8 *, 2) = 9;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            break;
        }
    }
}
