/* CFLAGS: -O2,p */
/* vcTransRotRoadArea (src/view/vc_calc.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
void vbApplyMatrixWithoutTr(void *, void *, void *);
void vcTransRotRoadArea(void *d, char *m, void *v)
{
    vuAdd(d, v, m + 0x30);
    vbApplyMatrixWithoutTr(d, m, d);
}
