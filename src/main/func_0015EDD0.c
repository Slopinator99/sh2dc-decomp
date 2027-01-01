/* CFLAGS: -O1,p */
#include "types.h"

s32 func_00145850();
void func_00145990(s8 *);
void func_00145510(s8 *, f32, f32, f32, f32);
void func_0015EDD0(s8 *dp) {
    f32 a, b, c, d;

    if (func_00145850() != 0) {
        func_00145990(dp);
        d = b = 650.0f;
        a = 400.0f;
        c = 600.0f;
        func_00145510(dp, a, b, c, d);
        dp[2] = 1;
        dp[3] = 0;
    }
}
