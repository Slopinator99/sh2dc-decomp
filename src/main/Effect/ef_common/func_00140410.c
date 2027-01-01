/* CFLAGS: -O2,p */
#include "types.h"

s32 shRandI(void);
f32 GetSpriteRotAngle(u32 a, u32 b, f32 x, s32 n) {
    f32 r = (f32)b * (x / (f32)a);

    return r + 0.017453292f * (f32)(shRandI() % (n + 1) - n / 2);
}
