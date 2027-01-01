/* CFLAGS: -O2,p */
#include "types.h"

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
f32 enCalcDirection(s32, s32);
f32 shAngleRegulate(f32);

f32 enCalcSpeedRate(f32 fparg0, s32 arg0, s32 arg1) {
    return 0.5f + (0.5f * ((3.1415927f - fabsf(shAngleRegulate(enCalcDirection(arg1, arg0) - fparg0))) / 3.1415927f));
}
