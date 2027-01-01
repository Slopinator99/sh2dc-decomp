/* CFLAGS: -O2,p */
#include "types.h"

s32 enTYUCheckNormal(f32 *p) {
    f32 y = p[1];
    f32 x;
    f32 z;

    if (!(y < 0.0f)) {
        return 0;
    }
    x = p[0];
    z = p[2];
    return y * y > x * x + z * z;
}
