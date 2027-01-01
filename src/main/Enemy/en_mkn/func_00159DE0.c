/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001451B0(s8 *);
void func_0015B9B0(s8 *, s32);
s32 func_0015B6E0(s8 *);
void func_0015BA90(s8 *, s32);
f32 func_0015C060(void);
void func_00147230(s8 *, f32);
void func_0015BD80(s8 *);
void func_0015C250(s8 *);
void func_00159DE0(s8 *dp) {
    s32 r;

    if (func_001451B0(dp)) {
        dp[2] = 9;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        func_0015B9B0(dp, 2);
        dp[3]++;
    }
    r = func_0015B6E0(dp);
    if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
        if (r == 3) {
            dp[2] = 8;
            dp[3] = 0;
        } else if (r == 1 && !(M2C_FIELD(dp, f32 *, 0x9C) <= 350.0f)) {
            dp[2] = 6;
            dp[3] = 0;
        } else if (r == 0) {
            dp[2] = 4;
            dp[3] = 0;
        } else {
            func_0015BA90(dp, 2);
        }
    }
    func_00147230(dp, func_0015C060());
    func_0015BD80(dp);
    func_0015C250(dp);
}
