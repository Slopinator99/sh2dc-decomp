/* CFLAGS: -O2,p */
/* enEDBSetCartridge (src/Enemy/en_edb.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
void enGetSkeletonVector(float *, EnLOCAL_DATA *, int);
void shRotVectorY(float *, float *, float);
void EFCTSetDischargeCartridgeEddie(void *);
void enEDBSetCartridge(EnLOCAL_DATA *o) {
    VuVec v;
    enGetSkeletonVector(v, o, 0x1F);
    v[2] += 60.0f;
    v[1] -= 40.0f;
    shRotVectorY(v, v, o->scp->rot.y);
    vuAddXYZ(v, (char *)o->scp + 0x20, v);
    EFCTSetDischargeCartridgeEddie(v);
}
