/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 x, y, z, w; f32 rx, ry; } S;
extern s32 D_003FF8C0[], D_003FF900[];
f32 shSinF(f32); f32 shCosF(f32); void clCheckHitEyes(void *, S *, f32 *, f32 *, s32);
void PlayerCheckSideLine(S *p) {
    f32 sp[4];
    f32 ep[4];

    sp[0] = p->x;
    sp[2] = p->z;
    sp[1] = ep[1] = -750.0 + p->y;
    ep[0] = sp[0] + 600.0f * shSinF(1.5707964f + p->ry);
    ep[2] = sp[2] + 600.0f * shCosF(1.5707964f + p->ry);
    clCheckHitEyes(D_003FF8C0, p, sp, ep, 0);
    ep[0] = sp[0] + 600.0f * shSinF(p->ry - 1.5707964f);
    ep[2] = sp[2] + 600.0f * shCosF(p->ry - 1.5707964f);
    clCheckHitEyes(D_003FF900, p, sp, ep, 0);
}
