/* CFLAGS: -O2,p */
/* vcRotTransRoadArea (src/view/vc_calc.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
void vbApplyMatrixWithoutTr(void *, void *, void *);
void vcRotTransRoadArea(void *d, char *m, void *v)
{
    vbApplyMatrixWithoutTr(d, m, v);
    vuAdd(d, d, m + 0x30);
}
