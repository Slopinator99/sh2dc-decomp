/* CFLAGS: -O2,p */
/* enCalcDirection (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
float shAtanV(void *);
float enCalcDirection(void *a, void *b)
{
    VuVec v;
    vuSub(v, a, b);
    return shAtanV(v);
}
