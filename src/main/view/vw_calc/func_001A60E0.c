/* vwRet3DLength (src/view/vw_calc.c, beta debug symbols, exact) */
#include "types.h"

#pragma usefloatacc on

f32 vwRet3DLength(f32 x, f32 y, f32 z) {
    register f32 r;

    r = x * x + y * y + z * z;
    asm {
        sqrt.s r, r
    }
    return r;
}
