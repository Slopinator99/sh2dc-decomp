/* CFLAGS: -O2,p */
/* vcMixSelfViewEffectToWatchTgtPos (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

typedef struct { s8 p0[0x14]; f32 ang_1; } CharaWork;

extern CharaWork D_01101980;
s32 fptosi(f32);
f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
f32 shAtanV(f32 *);
f32 shCosF(f32);
f32 shSinF(f32);
void vwMatrixToAngleYXZ(f32 *, void *);

static inline f32 limitRange(f32 x, f32 lo, f32 hi) {
    return x < lo ? lo : (x > hi ? hi : x);
}

void vcMixSelfViewEffectToWatchTgtPos(f32 *tgt, f32 *roll, f32 rate, _VC_WORK *w, void *mtx, s32 kind) {
    VuVec ang;
    VuVec ofs;
    VuVec self;
    f32 pitch;
    f32 dist;
    f32 yaw;
    f32 adj;
    f32 mag;
    f32 size;
    f32 diff;
    s32 step;

    vuSubXYZ(ofs, tgt, w->cam_pos);
    dist = vuLength(ofs);
    pitch = shAtan2(vuLengthXZ(ofs), -ofs[1]);
    pitch = limitRange(pitch, -1.2217305f, 1.2217305f);
    yaw = shAngleRegulate(shAtanV(ofs) - D_01101980.ang_1);
    vwMatrixToAngleYXZ(ang, mtx);
    adj = shAngleRegulate(ang[1] - D_01101980.ang_1);
    switch (kind) {
    case 12:
    case 13:
    case 14:
        break;
    case 1:
        if ((s32)w->nearest_enemy_p != 0) {
            ang[2] = 0.0f;
        }
        break;
    default:
        ang[2] = ang[2] / 2.0f;
        break;
    }
    switch (kind) {
    default:
    case 15:
    case 16:
        ang[1] = D_01101980.ang_1;
        break;
    case 1:
        if ((s32)w->nearest_enemy_p != 0) {
            ang[1] = D_01101980.ang_1;
        } else {
            ang[1] += 0.5235988f;
        }
    case 24:
        break;
    case 3:
        size = fpAbs(adj);
        if (size > 0.06981317f) {
            mag = 0.06981317f + (size - 0.06981317f) / 8.0f;
            if (adj < 0.0f) {
                mag *= -1.0f;
            }
        } else {
            mag = adj;
        }
        ang[1] = mag + D_01101980.ang_1;
        break;
    case 9:
    case 12:
    case 13:
    case 14:
    case 7:
    case 6:
        adj /= 8.0f;
        adj = limitRange(adj, -0.17453292f, 0.17453292f);
        ang[1] = adj + D_01101980.ang_1;
        break;
    }
    switch (kind) {
    case 3:
        ang[0] += -0.13962634f;
        break;
    case 1:
        if ((s32)w->nearest_enemy_p != 0) {
            ang[0] = -0.12217305f;
        } else {
            ang[0] += -0.13962634f;
        }
        break;
    case 9:
    case 12:
    case 13:
    case 14:
        break;
    case 7:
    case 6:
        step = (fptosi(D_01101980.ang_1) >> 7) & 0xF;
        switch (step) {
        case 0:
        case 5:
            ang[0] += -0.017453292f;
            break;
        }
        ang[0] += -0.10471976f;
        break;
    }
    switch (kind) {
    default:
        ang[0] = 0.7f * pitch;
        break;
    case 3:
    case 1:
    case 9:
    case 12:
    case 13:
    case 14:
    case 7:
    case 6:
        ang[0] += pitch / 2.0f;
        break;
    }
    ang[0] = limitRange(ang[0], -1.3962634f, 1.3962634f);
    diff = shAngleRegulate(ang[2] - roll[0]);
    roll[0] = roll[0] + diff * rate;
    self[0] = w->cam_pos[0] + shCosF(ang[0]) * (dist * shSinF(ang[1]));
    self[2] = w->cam_pos[2] + shCosF(ang[0]) * (dist * shCosF(ang[1]));
    self[1] = w->cam_pos[1] - dist * shSinF(ang[0]);
    vuSubXYZ(self, self, tgt);
    vuScaleXYZ(self, self, rate);
    vuAddXYZ(tgt, tgt, self);
}
