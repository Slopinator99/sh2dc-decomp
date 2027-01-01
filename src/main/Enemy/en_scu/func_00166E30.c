/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void func_00145510(s8 *, f32, f32, f32, f32);
void func_001697E0(s8 *, s32);
void func_00146040(s8 *);
void func_00145EF0(s8 *);
f32 func_00145B00(s8 *);
void func_00145ED0(s8 *);
void func_00166E30(s8 *dp) {
    f32 a, b, c, d;

    if (dp[3] == 0) {
        a = 225.0f;
        b = 200.0f;
        c = 100.0f;
        d = b;
        func_00145510(dp, a, b, c, d);
        func_001697E0(dp, 0x18);
        func_00146040(dp);
        func_00145EF0(dp);
        M2C_FIELD(dp, s32 *, 0x10) |= 8;
        dp[6] = 0;
        dp[3]++;
    }
    if (M2C_FIELD(dp, f32 *, 0x9C) < 2000.0f) {
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34) = func_00145B00(dp);
        func_00145ED0(dp);
        M2C_FIELD(dp, s32 *, 0x10) &= ~8;
        dp[2] = 6;
        dp[3] = 0;
    }
}
