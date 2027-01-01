/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { void (*f[4])(s8 *); } Tbl;
extern Tbl D_002D4650;
void func_00144D60(s8 *, s32);
s32 enCheckSleepIn(s8 *);
void enSleepIn(s8 *);
s32 func_00145850(s8 *);
void enSleepOut(s8 *);
void func_0016E0B0(s8 *);
void enMoveExec(s8 *);
void func_0016D880(s8 *dp) {
    Tbl t = D_002D4650;

    if (dp[2] < 8 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
    if (dp[1] == 2) {
        if (func_00145850(dp)) {
            enSleepOut(dp);
        }
        return;
    } else {
        func_00144D60(dp, 0);
        t.f[dp[2]](dp);
        func_0016E0B0(dp);
        enMoveExec(dp);
    }
}
