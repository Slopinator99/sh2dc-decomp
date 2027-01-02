/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shRandI(void);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xA0];
    /* 0xA0 */ f32 xA0;
    /* 0xA4 */ f32 xA4;
    s8 pA8[0x58];
    /* 0x100 */ f32 x100;
    /* 0x104 */ f32 x104;
    s8 p108[0x58];
    /* 0x160 */ f32 x160;
    /* 0x164 */ f32 x164;
} SmokeVertices;
void SetGunSmokeSTValue(EFCTObject *dp) {
    s32 u, v;
    f32 b, a, c, d;
    f32 k;
    s8 *q;

    switch (shRandI() % 3) {
    case 0:
        u = 2;
        v = 7;
        break;
    case 1:
        u = 3;
        v = 6;
        break;
    case 2:
        u = 3;
        v = 7;
        break;
    }
    k = 0.125f;
    a = k * u;
    dp->pVertex->stq[0] = a;
    b = k * v;
    dp->pVertex->stq[1] = b;
    c = k * (u + 1);
    ((SmokeVertices *)dp->pVertex)->xA0 = c;
    ((SmokeVertices *)dp->pVertex)->xA4 = b;
    ((SmokeVertices *)dp->pVertex)->x100 = a;
    d = k * (v + 1);
    ((SmokeVertices *)dp->pVertex)->x104 = d;
    ((SmokeVertices *)dp->pVertex)->x160 = c;
    ((SmokeVertices *)dp->pVertex)->x164 = d;
}
