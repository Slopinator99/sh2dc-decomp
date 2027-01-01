/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage(s8 *);
s32 enCheckSpray(s8 *);
void enReduceHP(s8 *);
void func_00161570(s8 *, s32);
s32 enGetMode(void);
void enSetTimer(s8 *, s32);
s32 enReduceTimer(s8 *);
void enPAPCtrlConfuse(s8 *dp) {
    s8 st;

    if (enCheckDamage(dp)) {
        if (enCheckSpray(dp)) {
            dp[3] = 0;
        } else {
            dp[2] = 5;
            dp[3] = 0;
            return;
        }
    }
    if (dp[3] == 0) {
        enReduceHP(dp);
        func_00161570(dp, 2);
        dp[3]++;
    }
    st = dp[3];
    if (st == 1 && M2C_FIELD(dp, s32 *, 0x14) == -1) {
        dp[3] = st + 1;
        enSetTimer(dp, 600 - enGetMode() * 90);
    } else if (st == 2) {
        if (enReduceTimer(dp) <= 0) {
            dp[2] = 0;
            dp[3] = 0;
        }
    }
}
