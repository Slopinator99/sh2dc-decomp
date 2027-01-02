/* CFLAGS: -O2,p */
/* enemySetBloodPool: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
typedef struct { char p0[0x20]; char *x20; } Obj;
void effectSetBloodPool(void *, void *);
void enemySetBloodPool(Obj *o)
{
    VuVec v;
    vuCopyPoint(v, o->x20 + 0x20);
    v[1] -= 3.0f;
    effectSetBloodPool(v, o->x20);
}
