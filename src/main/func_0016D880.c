/* CFLAGS: -O2,p */
/* enTY2CtrlMain: the original name, found by its place between known functions and by its code */
#include "types.h"

typedef struct { void (*f[4])(s8 *); } Tbl;
extern Tbl D_002D4650;
void enSetBattleTarget(s8 *, s32);
s32 enCheckSleepIn(s8 *);
void enSleepIn(s8 *);
s32 enCheckSleepOut(s8 *);
void enSleepOut(s8 *);
void enTY3UpdateSway(s8 *);
void enMoveExec(s8 *);
void enTY2CtrlMain(s8 *dp) {
    Tbl t = D_002D4650;

    if (dp[2] < 8 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
    if (dp[1] == 2) {
        if (enCheckSleepOut(dp)) {
            enSleepOut(dp);
        }
        return;
    } else {
        enSetBattleTarget(dp, 0);
        t.f[dp[2]](dp);
        enTY3UpdateSway(dp);
        enMoveExec(dp);
    }
}
