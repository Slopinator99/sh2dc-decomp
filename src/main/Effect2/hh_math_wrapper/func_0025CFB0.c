/* HH_MathWrapper_Sinf (src/Effect2/hh_math_wrapper.c, beta debug symbols, exact) */
#include "types.h"

#pragma usefloatacc on

f32 HH_MathWrapper_Sinf(f32 x) {
    f32 x2;
    f32 x3;
    f32 x5;
    f32 x7;
    f32 x9;

    x2 = x * x;
    x3 = x2 * x;
    x5 = x3 * x2;
    x7 = x5 * x2;
    x9 = x7 * x2;
    return x + -0.166666672f * x3 + 0.00833333377f * x5 + -0.000198412701f * x7 + 2.75573188e-06f * x9;
}
