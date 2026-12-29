/* CFLAGS: -O2,p */
/* enARMSetHandPos (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef struct { char p0[0x20]; char *x20; } Obj;
void enARMGetHandPos(void *, void *, int);
void enARMSetHandPos(Obj *o, int i)
{
    VuVec v;
    enARMGetHandPos(v, o, i);
    vuAdd((char *)o + 0xC0, o->x20 + 0x20, v);
}
