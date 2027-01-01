/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
f32 shSinF(f32); f32 shCosF(f32);
void vwDecreaseSideOfVector(f32 *v, f32 dec, f32 max, f32 ang) {
    f32 side;
    f32 sv;
    f32 a;
    a = 1.5707964f + ang;
    side = v[0] * shSinF(a) + v[2] * shCosF(a);
    sv = side;
    side = side < -max ? -max : (side > max ? max : side);
    if (side > dec) {
        side -= dec;
    } else if (side < -dec) {
        side += dec;
    } else {
        side = 0.0f;
    }
    v[0] += (side - sv) * shSinF(a);
    v[2] += (side - sv) * shCosF(a);
}
