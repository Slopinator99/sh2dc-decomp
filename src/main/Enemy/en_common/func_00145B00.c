/* CFLAGS: -O2,p */
/* enGetPlayerDirection (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef struct { char p0[0x20]; char *x20; } Obj;
void *func_00145A10(Obj *);
float shAtanV(void *);
float enGetPlayerDirection(Obj *o)
{
    VuVec v;
    char *p = o->x20 + 0x20;
    vuSub(v, func_00145A10(o), p);
    return shAtanV(v);
}
