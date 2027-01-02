/* CFLAGS: -O2,p */
/* enemyCheckSightLineTo: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
void enMakeRotVector(void *, void *);
int enCheckHitEyes(void *, void *, void *);
int enemyCheckSightLineTo(void *o, void *p, void *r)
{
    VuVec v;
    enMakeRotVector(v, r);
    vuAdd(v, p, v);
    return enCheckHitEyes(o, p, v);
}
