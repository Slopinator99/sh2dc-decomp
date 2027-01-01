/* vwOresenHokan (src/view/vw_calc.c, beta debug symbols, exact) */
#include "types.h"

int func_001A5E00(s32 *y_ary, s32 y_suu, s32 input_x, s32 min_x, s32 max_x);

s32 func_001A5E00(s32 *y_ary, s32 y_suu, s32 input_x, s32 min_x, s32 max_x) {
    s32 n;
    s32 d;
    s32 r;
    s32 *p;

    if (input_x >= max_x) {
        return y_ary[y_suu - 1];
    }
    if (input_x < min_x) {
        return y_ary[0];
    }
    d = max_x - min_x;
    n = y_suu - 1;
    max_x = d / n;
    d = input_x - min_x;
    input_x = d / max_x;
    if (input_x >= n) {
        return y_ary[y_suu - 1];
    }
    if (input_x < 0) {
        return y_ary[0];
    }
    r = d % max_x;
    return (r * y_ary[input_x + 1] + y_ary[input_x] * (max_x - r)) / max_x;
}
