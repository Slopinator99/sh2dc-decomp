/* CFLAGS: -O2,p */
/* vcRenewalCamData (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

static inline void vuAddScaled(void *d_, void *a_, float k_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    register float k = k_;
    asm {
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        mfc1 t7, k
        qmtc2.ni t7, vf6
        vmulx.xyzw vf4, vf4, vf6x
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
    }
}
typedef struct { s8 p0[8]; u16 x8; s8 pA[0x56]; f32 cam_tgt_pos[4]; f32 cam_pos[4]; f32 cam_mv_ang_y; s8 p84[0xC]; f32 cam_velo[4]; } Cam;
f32 shAtanV(f32 *);
f32 shAtan2(f32, f32);
void vwRenewalXZVelocityToTargetPos(f32 *, f32 *, f32 *, f32, f32, f32, f32, f32);
f32 vwRetNewVelocityToTargetVal(f32, f32, f32, f32, f32, f32);
f32 shGetDT(void);

void vcRenewalCamData(Cam *cam, f32 *prm) {
    VuVec now;
    VuVec tgt;
    f32 xz;
    f32 y;

    if (cam->x8 & 4) {
        cam->cam_mv_ang_y = shAtan2(cam->cam_tgt_pos[2] - cam->cam_pos[2], cam->cam_tgt_pos[0] - cam->cam_pos[0]);
        vuCopy(cam->cam_pos, cam->cam_tgt_pos);
        *(__int128 *)cam->cam_velo = 0;
    } else {
        xz = 0.4f * prm[0];
        y = prm[1];
        vuCopy(now, cam->cam_pos);
        vuCopy(tgt, cam->cam_tgt_pos);
        now[0] /= 500.0f;
        now[2] /= 500.0f;
        tgt[0] /= 500.0f;
        tgt[2] /= 500.0f;
    {
        f32 c0 = 0.1f;

            vwRenewalXZVelocityToTargetPos(cam->cam_velo, now, tgt, c0, prm[0], prm[2], xz, 6000.0f);
    }
        cam->cam_velo[1] = vwRetNewVelocityToTargetVal(cam->cam_velo[1], cam->cam_pos[1] / 500.0f, cam->cam_tgt_pos[1] / 500.0f, prm[1], prm[3], y);
        cam->cam_mv_ang_y = shAtanV(cam->cam_velo);
        {
            f32 dt = shGetDT();
            f32 *v = cam->cam_velo;
            f32 *q = cam->cam_pos;

            vuAddScaled(q, v, dt, q);
        }
    }
}
