/* CFLAGS: -O2,p */
/* enARMCheckFloor (src/Enemy/en_arm.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef struct { char p0[0x20]; char *x20; } Obj;
void enARMGetHandPos(void *, void *, int);
int enCheckFloor(void *);
int enARMCheckFloor(Obj *o, int i)
{
    VuVec v;
    enARMGetHandPos(v, o, i);
    vuAddXYZ(v, o->x20 + 0x20, v);
    return enCheckFloor(v);
}
