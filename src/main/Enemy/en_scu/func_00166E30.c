/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void enSetSize(s8 *, f32, f32, f32, f32);
void func_001697E0(s8 *, s32);
void enFlagSetRotFloor(s8 *);
void enFlagResetMoved(s8 *);
f32 enGetPlayerDirection(s8 *);
void enFlagSetMoved(s8 *);
void enSCUCtrlWaitCar(s8 *dp) {
    f32 a, b, c, d;

    if (dp[3] == 0) {
        a = 225.0f;
        b = 200.0f;
        c = 100.0f;
        d = b;
        enSetSize(dp, a, b, c, d);
        func_001697E0(dp, 0x18);
        enFlagSetRotFloor(dp);
        enFlagResetMoved(dp);
        M2C_FIELD(dp, s32 *, 0x10) |= 8;
        dp[6] = 0;
        dp[3]++;
    }
    if (M2C_FIELD(dp, f32 *, 0x9C) < 2000.0f) {
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34) = enGetPlayerDirection(dp);
        enFlagSetMoved(dp);
        M2C_FIELD(dp, s32 *, 0x10) &= ~8;
        dp[2] = 6;
        dp[3] = 0;
    }
}
