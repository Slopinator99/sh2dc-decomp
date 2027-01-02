/* CFLAGS: -O2,p */
/* enGetPlayerDirection (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
void *enemyGetTargetPos(EnLOCAL_DATA *);
float shAtanV(void *);
float enGetPlayerDirection(EnLOCAL_DATA *o)
{
    VuVec v;
    char *p = (char *)o->scp + 0x20;
    vuSub(v, enemyGetTargetPos(o), p);
    return shAtanV(v);
}
