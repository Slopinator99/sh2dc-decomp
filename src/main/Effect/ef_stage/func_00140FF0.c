/* CFLAGS: -O2,p */
#include "types.h"

void SetEffectVertexGunFire(s32 unused, s8 *v, f32 w, f32 h, f32 z) {
    f32 *p;
    s32 i;
    f32 x;

    for (i = 0; i < 12; i++) {
        x = -w / 2.0f;
        p = (f32 *)(v + i * 0x180);
        p[0] = x;
        p[1] = 0.0f;
        p[2] = 0.0f;
        p[3] = 1.0f;
        p[0x18] = w / 2.0f;
        p[0x19] = 0.0f;
        p[0x1A] = 0.0f;
        p[0x1B] = 1.0f;
        p[0x30] = -w / 2.0f;
        p[0x31] = h / 2.0f;
        p[0x32] = z;
        p[0x33] = 1.0f;
        p[0x48] = w / 2.0f;
        p[0x49] = h / 2.0f;
        p[0x4A] = z;
        p[0x4B] = 1.0f;
    }
}
