/* CFLAGS: -O2,p */
#include "types.h"

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
f32 func_00146190(s32, s32);
f32 func_001751B0(f32);

f32 func_00146200(f32 fparg0, s32 arg0, s32 arg1) {
    return 0.5f + (0.5f * ((3.1415927f - fabsf(func_001751B0(func_00146190(arg1, arg0) - fparg0))) / 3.1415927f));
}
