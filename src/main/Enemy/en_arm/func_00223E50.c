/* CFLAGS: -O2,p */
/* enARMCheckFloor (src/Enemy/en_arm.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
void enARMGetHandPos(void *, void *, int);
int enCheckFloor(void *);
int enARMCheckFloor(EnLOCAL_DATA *o, int i)
{
    VuVec v;
    enARMGetHandPos(v, o, i);
    vuAddXYZ(v, (char *)o->scp + 0x20, v);
    return enCheckFloor(v);
}
