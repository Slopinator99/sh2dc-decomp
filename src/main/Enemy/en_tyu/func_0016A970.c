/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[10])(s8 *); } Tbl;
extern Tbl D_002D45B0;
void func_00144D60(s8 *, s32);
void enTYUAnimeExec(s8 *);
void enMoveExec(s8 *);
s32 enCheckSleepIn(s8 *);
void enSleepIn(s8 *);
void enTYUCtrlAutomatic(s8 *dp) {
    Tbl t = D_002D45B0;

    func_00144D60(dp, 0);
    t.f[M2C_FIELD(dp, s8 *, 2)](dp);
    enTYUAnimeExec(dp);
    enMoveExec(dp);
    if (dp[2] < 8 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
