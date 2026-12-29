/* CFLAGS: -O2,p */
/* vcMakeOfsCamTgtAng (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
void vbApplyMatrixWithoutTr(float *, void *, float *);
void vwVectorToAngle(float *, float *);
void vcMakeOfsCamTgtAng(float *ang, void *m, char *w)
{
    VuVec v;
    vuSubXYZ(v, w + 0xC0, w + 0x70);
    vbApplyMatrixWithoutTr(v, m, v);
    vwVectorToAngle(ang, v);
    ang[2] = *(float *)(w + 0xD4);
}
