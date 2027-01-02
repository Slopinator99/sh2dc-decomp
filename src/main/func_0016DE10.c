/* CFLAGS: -O2,p */
/* enTY3CtrlMain16DE10: a name of ours, the original name is not known */
#include "types.h"

typedef struct { void (*f[3])(s8 *); } Tbl;
extern Tbl D_002D4660;
void enemySetTargetHuman(s8 *, s32);
s32 enCheckSleepIn(s8 *);
void enSleepIn(s8 *);
s32 enemyCheckWakeUp(s8 *);
void enSleepOut(s8 *);
void enTY3UpdateSway(s8 *);
void enMoveExec(s8 *);
void enTY3CtrlMain16DE10(s8 *dp) {
    Tbl t = D_002D4660;

    if (dp[2] < 8 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
    if (dp[1] == 2) {
        if (enemyCheckWakeUp(dp)) {
            enSleepOut(dp);
        }
        return;
    } else {
        enemySetTargetHuman(dp, 0);
        t.f[dp[2]](dp);
        enTY3UpdateSway(dp);
        enMoveExec(dp);
    }
}
