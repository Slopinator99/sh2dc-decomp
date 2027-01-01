/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
f32 shAngleRegulate(f32);
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
void vcAdjCamOfsAngByCharaInScreen(f32 *cam, f32 *btm, f32 *top, _VC_WORK *w) {
    f32 y;
    f32 b;
    f32 ax;
    f32 t;
    f32 ay;

    y = shAngleRegulate(top[1] - cam[1]);
    b = shAngleRegulate(btm[0] - cam[0]);
    t = shAngleRegulate(top[0] - cam[0]);
    if (y > w->user_cam_mv_prm.accel_xz) {
        ay = shAngleRegulate(y - w->user_cam_mv_prm.accel_xz);
    } else if (y < -w->user_cam_mv_prm.accel_xz) {
        ay = shAngleRegulate(y + w->user_cam_mv_prm.accel_xz);
    } else {
        ay = 0.0f;
    }
    if (b < -w->scr_half_ang_wx) {
        ax = b + w->scr_half_ang_wx;
    } else {
        ax = 0.0f;
    }
    if (t - ax > w->scr_half_ang_wx) {
        ax += t - ax - w->scr_half_ang_wx;
    }
    ax = clampf(ax, -0.5235988f, 0.5235988f);
    cam[1] += ay;
    cam[0] += ax;
}
