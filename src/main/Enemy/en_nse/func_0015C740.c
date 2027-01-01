/* CFLAGS: -O1,p */
#include "types.h"

s32 func_00145850();
void func_00145990(s8 *);
void func_00145510(s8 *, f32, f32, f32, f32);
void func_0015C740(s8 *dp) {
    f32 a, b, c, d;

    if (func_00145850() != 0) {
        func_00145990(dp);
        d = c = 750.0f;
        a = 150.0f;
        b = 800.0f;
        func_00145510(dp, a, b, c, d);
    }
}
