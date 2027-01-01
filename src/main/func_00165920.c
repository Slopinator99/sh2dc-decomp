/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* enMKNCtrlAutomatic (src/Enemy/en_mkn.c, beta debug symbols, fill) */

typedef void (*FN)(s8 *);
typedef struct { FN f[12]; } TB;
extern TB D_002D43C0;
void func_00144D60(s8 *, s32);
void enSCUAnimeExec(s8 *);
void enMoveExec(s8 *);
s32 enCheckSleepIn(s8 *);
s32 enGetMode(void);
void func_001697E0(s8 *, s32);
s32 func_0014B590(void);
void enSleepIn(s8 *);

void func_00165920(s8 *dp) {
    TB t = D_002D43C0;
    s8 *w;
    func_00144D60(dp, 0);
    t.f[dp[2]](dp);
    enSCUAnimeExec(dp);
    enMoveExec(dp);
    if (dp[2] < 11) {
        if (enCheckSleepIn(dp) != 0) {
            if (dp[2] == 10 && enGetMode() == 0) {
                func_001697E0(dp, dp[6] + 0x1A);
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x16C) = 0;
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x164) = 0;
                dp[2] = 11;
                dp[3] = 0;
            } else {
                enSleepIn(dp);
            }
        }
    }
#ifndef VERSION_2001
    if (func_0014B590()) {
        w = *(s8 **)(dp + 0x20);
        if (*(s32 *)(w + 0x170) & 0x400) {
            float *z = (float *)(w + 0x20) + 2;
            if (!(*(float *)(w + 0x28) <= -59600.0f)) {
                *z = -59600.0f;
            }
        }
    }
#endif
}
