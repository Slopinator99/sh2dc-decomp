/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001451B0(s8 *);
s32 func_001453B0(s8 *);
void func_00145010(s8 *);
void func_00161570(s8 *, s32);
s32 func_00144AD0(void);
void func_00146BD0(s8 *, s32);
s32 func_00146C30(s8 *);
void func_00160530(s8 *dp) {
    s8 st;

    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            dp[3] = 0;
        } else {
            dp[2] = 5;
            dp[3] = 0;
            return;
        }
    }
    if (dp[3] == 0) {
        func_00145010(dp);
        func_00161570(dp, 2);
        dp[3]++;
    }
    st = dp[3];
    if (st == 1 && M2C_FIELD(dp, s32 *, 0x14) == -1) {
        dp[3] = st + 1;
        func_00146BD0(dp, 600 - func_00144AD0() * 90);
    } else if (st == 2) {
        if (func_00146C30(dp) <= 0) {
            dp[2] = 0;
            dp[3] = 0;
        }
    }
}
