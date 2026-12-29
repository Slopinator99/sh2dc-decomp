/* CFLAGS: -O2,p */
/* enEDBSetCartridge (src/Enemy/en_edb.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef struct { char p0[0x20]; char *x20; } Obj;
void enGetSkeletonVector(float *, void *, int);
void shRotVectorY(float *, float *, float);
void EFCTSetDischargeCartridgeEddie(void *);
void enEDBSetCartridge(Obj *o)
{
    VuVec v;
    enGetSkeletonVector(v, o, 0x1F);
    v[2] += 60.0f;
    v[1] -= 40.0f;
    shRotVectorY(v, v, *(float *)(o->x20 + 0x34));
    vuAddXYZ(v, o->x20 + 0x20, v);
    EFCTSetDischargeCartridgeEddie(v);
}
