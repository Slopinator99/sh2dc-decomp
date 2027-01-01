/* CFLAGS: -O2,p */
#include "types.h"

f32 func_001754F0(f32);
void func_001860A0(f32 *pV, f32 *pq) {
    f32 deg;
    f32 amax;
    f32 flb;
    f32 cs;

    amax = pV[1];
    flb = pV[0];
    deg = 7.6499996f + 84.15f / (1.0f + amax);
    cs = func_001754F0((f32)(3.1415 * deg / 180.0));
    pq[0] = 255.0f * flb / (1.08f - cs);
    pq[1] = -pq[0] * cs;
}
