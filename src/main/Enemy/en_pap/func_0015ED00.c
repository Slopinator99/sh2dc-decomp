/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[10])(s8 *); } Tbl;
extern Tbl D_002D3B80;
void func_00144D60(s8 *, s32);
void enPAPAnimeExec(s8 *);
void enMoveExec(s8 *);
s32 enCheckSleepIn(s8 *);
void enSleepIn(s8 *);
void enPAPCtrlAutomatic(s8 *dp) {
    Tbl t = D_002D3B80;

    func_00144D60(dp, 1);
    t.f[M2C_FIELD(dp, s8 *, 2)](dp);
    enPAPAnimeExec(dp);
    enMoveExec(dp);
    if (dp[4] != 1 && dp[2] != 9 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
