/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x44]; f32 unk44, unk48; } W;
f32 shAngleRegulate(f32);
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
void vcAdjCamOfsAngByCharaInScreen(f32 *cam, f32 *btm, f32 *top, W *w) {
    f32 y;
    f32 b;
    f32 ax;
    f32 t;
    f32 ay;

    y = shAngleRegulate(top[1] - cam[1]);
    b = shAngleRegulate(btm[0] - cam[0]);
    t = shAngleRegulate(top[0] - cam[0]);
    if (y > w->unk48) {
        ay = shAngleRegulate(y - w->unk48);
    } else if (y < -w->unk48) {
        ay = shAngleRegulate(y + w->unk48);
    } else {
        ay = 0.0f;
    }
    if (b < -w->unk44) {
        ax = b + w->unk44;
    } else {
        ax = 0.0f;
    }
    if (t - ax > w->unk44) {
        ax += t - ax - w->unk44;
    }
    ax = clampf(ax, -0.5235988f, 0.5235988f);
    cam[1] += ay;
    cam[0] += ax;
}
