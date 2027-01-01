/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { u128 q[21]; s32 v[84]; } Road; typedef union { u128 q[2]; f32 f[8]; } Cir;
f32 shAtan2(f32, f32); f32 shAngleRegulate(f32); void vcTransRotRoadArea();
static inline f32 fabs1(register f32 x) { asm { abs.s x, x } return x; }
f32 vcRetNearRatioSwitchAreaForCircleCam(Road road, Cir cir, f32 *pos) {
    f32 p[4];
    f32 a, r;
    a = shAngleRegulate(shAtan2(pos[2] - cir.f[2], pos[0] - cir.f[0]));
    vcTransRotRoadArea(p, &road.v[52], pos);
    if ((-2.3561945f <= a && a < -0.7853982f) || (0.7853982f <= a && a < 2.3561945f)) {
        r = fabs1((cir.f[0] - pos[0]) / cir.f[4]);
    } else {
        r = fabs1((cir.f[2] - pos[2]) / cir.f[6]);
    }
    return r;
}
