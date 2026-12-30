/* CFLAGS: -O2,p */
/* vcAdjCamOfsAngByOfsAngSpd (src/view/vc_main.c, beta debug symbols, align) */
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
f32 vwRetNewAngSpdToTargetAng(f32, f32, f32, f32, f32, f32);
f32 shGetDT(void);

void vcAdjCamOfsAngByOfsAngSpd(f32 *ang, f32 *spd, f32 *tgt, f32 *prm) {
    VuVec max;

    max[0] = 8.0f * prm[0];
    max[1] = 3.0f * prm[1];
    spd[0] = vwRetNewAngSpdToTargetAng(spd[0], ang[0], tgt[0], prm[0], prm[2], max[0]);
    spd[1] = vwRetNewAngSpdToTargetAng(spd[1], ang[1], tgt[1], prm[1], prm[3], max[1]);
    {
        f32 c0 = 2.5132742f;
        f32 c1 = 2.5132742f;

        spd[2] = vwRetNewAngSpdToTargetAng(spd[2], ang[2], tgt[2], c0, c1, 18.849556f);
    }
    vuAddScaled(ang, spd, shGetDT(), ang);
}
