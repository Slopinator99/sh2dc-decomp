/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_010F6DC0;
f32 shAngleRegulate(f32);
f32 shCosF(f32);
f32 vcCamMatNoise(f32 a, f32 b, f32 c) {
    f32 r;
    b = shAngleRegulate(b * D_010F6DC0);
    c = shAngleRegulate(c * D_010F6DC0);
    r = (shCosF(b) + shCosF(c)) / 2.0f;
    r *= a;
    return r;
}
