/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
void enMakeRotVector(void *, void *);
int enCheckHitEyes(void *, void *, void *);
int func_00149200(void *o, void *p, void *r)
{
    VuVec v;
    enMakeRotVector(v, r);
    vuAdd(v, p, v);
    return enCheckHitEyes(o, p, v);
}
