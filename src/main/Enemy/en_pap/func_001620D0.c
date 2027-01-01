/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00206950(s8 *);
s8 func_00146B90(s32);
s32 func_00175770(void);
void func_0014AB90(s32, f32, void *);
void func_001620D0(s8 *dp) {
    s32 r;
    s32 t;
    f32 v;

    t = dp[0xD3] - (s8)func_00206950(dp);
    dp[0xD3] = t;
    if ((s8)t <= 0) {
        dp[0xD3] = func_00146B90(0x78);
        do {
            r = (func_00175770() >> 20) & 7;
        } while (r == dp[0xD2]);
        dp[0xD2] = r;

        func_0014AB90(r + 0x4781, 0.4f, M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    }
}
