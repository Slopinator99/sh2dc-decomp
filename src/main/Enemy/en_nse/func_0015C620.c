/* enNSECtrlAutomatic (src/Enemy/en_nse.c, beta debug symbols, fill) */
#include "types.h"

typedef void (*FN)(s8 *);
typedef struct { FN f[8]; } TB;
extern TB D_002D3990;
void func_00144D60(s8 *, s32);
void enNSEAnimeExec(s8 *);
void enMoveExec(s8 *);
s32 enCheckSleepIn(s8 *);
s32 enGetMode(void);
void func_0015E120(s8 *, s32);
void enSleepIn(s8 *);
void enNSESoundSigns(s8 *);

void enNSECtrlAutomatic(s8 *dp) {
    TB t = D_002D3990;

    func_00144D60(dp, 0);
    t.f[dp[2]](dp);
    enNSEAnimeExec(dp);
    enMoveExec(dp);
    if (dp[2] < 7) {
        if (enCheckSleepIn(dp) != 0) {
            if (dp[2] == 6 && enGetMode() == 0) {
                func_0015E120(dp, dp[6] + 0x1A);
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x16C) = 0;
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x164) = 0;
                dp[2] = 7;
                dp[3] = 0;
            } else {
                enSleepIn(dp);
            }
        } else {
            enNSESoundSigns(dp);
        }
    }
}
