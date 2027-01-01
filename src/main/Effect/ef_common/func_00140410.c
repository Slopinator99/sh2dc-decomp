/* CFLAGS: -O2,p */
#include "types.h"

s32 func_00175770(void);
f32 func_00140410(u32 a, u32 b, f32 x, s32 n) {
    f32 r = (f32)b * (x / (f32)a);

    return r + 0.017453292f * (f32)(func_00175770() % (n + 1) - n / 2);
}
