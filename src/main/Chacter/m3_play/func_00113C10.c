/* CFLAGS: -O1,p */
#include "types.h"

float shAngleRegulate(float);
float shGetDT(void);

void close_to_angle_target(s8 *p, f32 x, f32 lo, f32 hi, f32 spd) {
    f32 a;
    f32 t;
    f32 r;
    f32 z;
    double s;

    t = x;
    if (!(x <= hi)) {
        t = hi;
    }
    if (t < lo) {
        t = lo;
    }
    a = shAngleRegulate(*(f32 *)p - t);
    s = spd * shGetDT();
    r = a / 3.0915927410125734 * s;
    z = 0.0f;
    if (!(a < z)) {
        if (a - r <= z) {
            *(f32 *)p = t;
        } else {
            *(f32 *)p -= r;
        }
    } else {
        if (!(a - r < z)) {
            *(f32 *)p = t;
        } else {
            *(f32 *)p -= r;
        }
    }
    *(f32 *)p = shAngleRegulate(*(f32 *)p);
}
