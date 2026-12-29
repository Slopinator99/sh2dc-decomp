/* CFLAGS: -O2,p */
/* vcMakeHeroHeadPos (src/view/vc_util.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
extern char D_0120D970[];
void vbApplyMatrixWithoutTr(void *, void *, void *);
void vcMakeHeroHeadPos(float *d)
{
    float m[4][4] __attribute__((aligned(16)));
    VuVec v;
    vuCopyMatrix(m, D_0120D970);
    vuZero(v);
    v[1] = -50.0f;
    vbApplyMatrixWithoutTr(v, m, v);
    vuAdd(d, v, m[3]);
    d[1] += -150.0f;
    d[3] = 1.0f;
}
