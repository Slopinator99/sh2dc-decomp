/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00206950(s8 *);
s8 func_00146B90(s32);
s32 func_00175770(void);
void func_0014AB90(s32, f32, void *);
void func_0015E8E0(s8 *dp) {
    s32 r;
    s32 t;
    f32 v;

    t = dp[0xC9] - (s8)func_00206950(dp);
    dp[0xC9] = t;
    if ((s8)t <= 0) {
        dp[0xC9] = func_00146B90(0x3C);
        do {
            r = (func_00175770() >> 20) & 3;
        } while (r == dp[0xC8]);
        dp[0xC8] = r;

        func_0014AB90(r + 0x2F47, 0.6f, M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    }
}
