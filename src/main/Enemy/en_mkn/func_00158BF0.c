/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#pragma fast_fptosi on
void func_0015B9B0(s8 *, s32);
void func_00145FB0(s8 *);
void func_00145FF0(s8 *);
void func_00145ED0(s8 *);
void func_00146010(s8 *);
void func_00145540(s8 *, f32, f32, f32, f32);
f32 func_001757A0(void);
void func_0014AB90(f32, s32, s8 *);
s32 func_00144980(void);
void func_001453F0(s8 *);
void func_00145FD0(s8 *);
void func_00158BF0(s8 *dp) {
    s32 k;

    switch (dp[3]) {
    case 0:
        func_0015B9B0(dp, 0x1B);
        func_00145FB0(dp);
        func_00145FF0(dp);
        dp[3]++;
        break;
    case 1:
        if (dp[4] == 7) {
            func_00145ED0(dp);
            func_0015B9B0(dp, 0x17);
            func_00146010(dp);
            func_00145540(dp, 150.0f, 800.0f, 750.0f, 750.0f);
            k = 4.0f * func_001757A0();
            func_0014AB90(1.0f, k + 0x30D9, M2C_FIELD(dp, s8 **, 0x20) + 0x20);
            switch (func_00144980()) {
            case 0:
                dp[4] = 1;
                break;
            default:
                dp[4] = 4;
                break;
            }
            dp[3]++;
        }
        break;
    case 2:
        if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
            func_001453F0(dp);
            func_00145FD0(dp);
            dp[2] = 5;
            dp[3] = 0;
        }
        break;
    }
}
