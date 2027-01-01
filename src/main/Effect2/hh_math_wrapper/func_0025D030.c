/* HH_MathWrapper_Cosf (src/Effect2/hh_math_wrapper.c, beta debug symbols, exact) */
#include "types.h"

#pragma usefloatacc on

f32 HH_MathWrapper_Cosf(f32 x) {
    f32 x2;
    f32 x4;
    f32 x6;
    f32 x8;

    x2 = x * x;
    x4 = x2 * x2;
    x6 = x4 * x2;
    x8 = x6 * x2;
    return 1.0f + -0.5f * x2 + 0.0416666679f * x4 + -0.00138888892f * x6 + 2.48015876e-05f * x8;
}
