/* CFLAGS: -O2,p */
/* vcRenewalCamData (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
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
typedef struct { s8 p0[8]; u16 x8; s8 pA[0x56]; f32 x60[4]; f32 x70[4]; f32 x80; s8 p84[0xC]; f32 x90[4]; } Cam;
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
        cam->x80 = shAtan2(cam->x60[2] - cam->x70[2], cam->x60[0] - cam->x70[0]);
        vuCopy(cam->x70, cam->x60);
        *(__int128 *)cam->x90 = 0;
    } else {
        xz = 0.4f * prm[0];
        y = prm[1];
        vuCopy(now, cam->x70);
        vuCopy(tgt, cam->x60);
        now[0] /= 500.0f;
        now[2] /= 500.0f;
        tgt[0] /= 500.0f;
        tgt[2] /= 500.0f;
    {
        f32 c0 = 0.1f;

            vwRenewalXZVelocityToTargetPos(cam->x90, now, tgt, c0, prm[0], prm[2], xz, 6000.0f);
    }
        cam->x90[1] = vwRetNewVelocityToTargetVal(cam->x90[1], cam->x70[1] / 500.0f, cam->x60[1] / 500.0f, prm[1], prm[3], y);
        cam->x80 = shAtanV(cam->x90);
        {
            f32 dt = shGetDT();
            f32 *v = cam->x90;
            f32 *q = cam->x70;

            vuAddScaled(q, v, dt, q);
        }
    }
}
