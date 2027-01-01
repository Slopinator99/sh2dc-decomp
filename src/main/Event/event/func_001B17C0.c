/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[9]; } J;
extern f32 D_011376C0, D_011376B8;
f32 shAtan2(f32, f32); f32 shAngleRegulate(f32);
static inline f32 fabs1(register f32 x) { asm { abs.s x, x } return x; }
#pragma usefloatacc off
s32 EventCheckLookPoint(J j, f32 x, f32 z) {
    f32 ang, a, b;
    D_011376C0 = x - j.v[0];
    D_011376B8 = z - j.v[2];
    if (fabs1(D_011376C0) > 400.0f || fabs1(D_011376B8) > 400.0f) {
        return 0;
    }
    a = D_011376C0;
    a = a * a;
    b = D_011376B8;
    b = b * b;
    if (a + b > 160000.0f) {
        return 0;
    }
    ang = shAtan2(z - j.v[7], x - j.v[6]);
    if (fabs1(shAngleRegulate(j.v[3] - ang)) > 0.5235988f) {
        return 0;
    }
    return 1;
}
