/* CFLAGS: -O2,p */
/* enARMSetHandPos (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
void enARMGetHandPos(void *, void *, int);
void enARMSetHandPos(EnLOCAL_DATA *o, int i)
{
    VuVec v;
    enARMGetHandPos(v, o, i);
    vuAdd((char *)o + 0xC0, (char *)o->scp + 0x20, v);
}
