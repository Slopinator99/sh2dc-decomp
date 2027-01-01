/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001451B0(s8 *);
s32 func_001515F0(s8 *);
s32 func_00151A60(s8 *, f32);
s32 func_00145C10(s8 *);
s32 func_00145B60(void);
void func_00148680(s8 *, f32);
void func_00151C90(s8 *, s32);
void func_00147230(s8 *, f32);
f32 func_00152540(s8 *);
void func_001755A0(s8 *, f32, f32);
void func_001524A0(s8 *);
void func_0014DA60(s8 *dp) {
    s32 r;
    s32 v;

    if (func_001451B0(dp) && func_001515F0(dp)) {
        dp[2] = 7;
        dp[3] = 0;
        return;
    }
    r = func_00151A60(dp, M2C_FIELD(dp, f32 *, 0x24));
    v = func_00145C10(dp);
    if (r == 2 && (!(v & 1) || (v & 3) == 3) && func_00145B60()) {
        dp[2] = 5;
        dp[3] = 0;
        return;
    }
    if (M2C_FIELD(dp, f32 *, 0x9C) < 1000.0f) {
        dp[2] = 6;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        func_00148680(dp + 0x24, M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34));
        func_00151C90(dp, 2);
        dp[3]++;
    }
    func_00147230(dp, 0.05235988f);
    func_001755A0(dp + 0x40, M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34), func_00152540(dp));
    func_001524A0(dp);
}
