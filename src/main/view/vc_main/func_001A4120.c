/* CFLAGS: -O2,p */
/* vcMakeOfsCamTgtAng (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"
void vbApplyMatrixWithoutTr(float *, void *, float *);
void vwVectorToAngle(float *, float *);
void vcMakeOfsCamTgtAng(float *ang, void *m, _VC_WORK *w) {
    VuVec v;
    vuSubXYZ(v, (char *)w + 0xC0, (char *)w + 0x70);
    vbApplyMatrixWithoutTr(v, m, v);
    vwVectorToAngle(ang, v);
    ang[2] = w->watch_tgt_ang_z;
}
