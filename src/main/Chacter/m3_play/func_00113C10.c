/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
float func_001751B0(float);
float func_00206960(void);

#define F(o) M2C_FIELD(p, f32 *, o)
void func_00113C10(s8 *p, f32 x, f32 lo, f32 hi, f32 spd) {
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
    a = func_001751B0(F(0) - t);
    s = spd * func_00206960();
    r = a / 3.0915927410125734 * s;
    z = 0.0f;
    if (!(a < z)) {
        if (a - r <= z) {
            F(0) = t;
        } else {
            F(0) -= r;
        }
    } else {
        if (!(a - r < z)) {
            F(0) = t;
        } else {
            F(0) -= r;
        }
    }
    F(0) = func_001751B0(F(0));
}
