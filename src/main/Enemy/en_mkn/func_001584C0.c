/* enMKNCtrlAutomatic (src/Enemy/en_mkn.c, beta debug symbols, fill) */
#include "types.h"

typedef void (*FN)(s8 *);
typedef struct { FN f[13]; } TB;
extern TB D_002D3780;
void func_00144D60(s8 *, s32);
void enMKNAnimeExec(s8 *);
void enMoveExec(s8 *);
s32 enCheckSleepIn(s8 *);
s32 enGetMode(void);
void enMKNAnimeSet(s8 *, s32);
void enSleepIn(s8 *);

void enMKNCtrlAutomatic(s8 *dp) {
    TB t = D_002D3780;

    func_00144D60(dp, 0);
    t.f[dp[2]](dp);
    enMKNAnimeExec(dp);
    enMoveExec(dp);
    if (dp[2] < 12) {
        if (enCheckSleepIn(dp) != 0) {
            if (dp[2] == 11 && enGetMode() == 0) {
                enMKNAnimeSet(dp, dp[6] + 0x1A);
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x16C) = 0;
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x164) = 0;
                dp[2] = 12;
                dp[3] = 0;
            } else {
                enSleepIn(dp);
            }
        }
    }
}
