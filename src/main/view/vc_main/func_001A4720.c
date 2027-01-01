/* CFLAGS: -O2,p */
/* vcSetDataToVwSystem (src/view/vc_main.c, beta debug symbols, exact) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline2.h" /* for the register choice of the 2001 releases; only helpers of sh_vu_inline.h are used */
typedef signed char s8; typedef int s32; typedef float f32;
f32 shMulMatrix(void *, void *, void *);
f32 vcCamMatNoise(f32, f32, f32);
s32 vwRotMatrixYXZ(void *, float *);
void vwSetViewInfoDirectMatrix(s32, float *);
f32 shGetDT(void);
extern f32 D_010F6DC0;

typedef struct { char x0[0xF0]; float mat[12]; float pos[4]; } VcCamWork;
void vcSetDataToVwSystem(VcCamWork *work, s32 mode) {
    float sp20[12] __attribute__((aligned(16)));
    VuVec sp50;
    float sp60[16] __attribute__((aligned(16)));
    VuVec spA0;
    f32 speed, lo, hi;

    if ((mode & 0xFF) != 3) {
        vwSetViewInfoDirectMatrix(0, work->mat);
        return;
    }
    D_010F6DC0 += shGetDT();
    speed = 0.0034906585f;
    hi = 1.3962634f;
    spA0[0] = vcCamMatNoise(speed, 2.443461f, hi);
    lo = 0.6981317f;
    hi = -1.3962634f;
    spA0[1] = vcCamMatNoise(0.0021816615f, lo, hi);
    spA0[2] = 0.0f;
    spA0[3] = 1.0f;
    vuUnitMatrix(sp60);
    vwRotMatrixYXZ(spA0, sp60);
#ifdef VERSION_2001
    lo = -0.34906584f;
    speed = 0.004f;
    sp60[0] += vcCamMatNoise(speed, lo, 3.1415927f);
#else
    lo = -0.34906584f;
    speed = 0.004f;
    hi = 3.1415927f;
    sp60[0] += vcCamMatNoise(speed, lo, hi);
#endif
    speed = 0.004f;
    hi = -1.3962634f;
    lo = -2.0943952f;
    sp60[4] += vcCamMatNoise(speed, lo, hi);
    speed = 0.004f;
    sp60[8] += vcCamMatNoise(speed, -2.0943952f, 1.3962634f);
#ifdef VERSION_2001
    speed = 0.004f;
    sp60[1] += vcCamMatNoise(speed, 2.443461f, 2.443461f);
    speed = 0.004f;
    hi = 0.6981317f;
    sp60[5] += vcCamMatNoise(speed, 3.1415927f, hi);
#else
    hi = 2.443461f;
    speed = 0.004f;
    sp60[1] += vcCamMatNoise(speed, 2.443461f, hi);
    lo = 3.1415927f;
    speed = 0.004f;
    sp60[5] += vcCamMatNoise(speed, lo, 0.6981317f);
#endif
    sp60[9] += vcCamMatNoise(0.004f, -1.2217305f, -2.268928f);
    shMulMatrix(sp20, work->mat, sp60);
    vuCopyXYZN(sp50, work->pos);
    vwSetViewInfoDirectMatrix(0, sp20);
}
