/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001BAAB0(s32);
void func_0024C1F0(s32);
void func_00144620(s8 *, s8 *);
void func_00148520(s8 *dp) {
    s32 h;

    switch (dp[3]) {
    case 0:
        if (M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x170) & 0x400) {
            if (func_001BAAB0(0) == 0) {
                return;
            }
            if (M2C_FIELD(dp, f32 *, 0x9C) <= 30000.0f) {
                return;
            }
        }
        if ((h = M2C_FIELD(dp, s32 *, 0x1C)) != 0) {
            func_0024C1F0(h);
        }
        dp[3]++;
        break;
    case 1:
        if (M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x170) & 0x400) {
            if (func_001BAAB0(0) == 0 || M2C_FIELD(dp, f32 *, 0x9C) < 15000.0f) {
                func_00144620(dp, M2C_FIELD(dp, s8 **, 0x20));
            }
        }
        break;
    }
}
