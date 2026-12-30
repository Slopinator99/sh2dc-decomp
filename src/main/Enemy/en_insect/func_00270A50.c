/* CFLAGS: -O2,p */
/* enINSCheckWall (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20[4]; f32 x30; f32 x34; } Chr;
typedef struct { s8 p0[0x20]; Chr *x20; s8 p24[0x1C]; f32 x40[4]; } Enemy;
typedef struct { s32 x0; s8 p4[0xC]; f32 x10[4]; f32 x20[4]; } Hit;
extern Hit D_0058B2F0;
void shSinCosV_Scale(f32 *, f32, f32);
void clCheckHitEyesOnlyWall(Hit *, f32 *, f32 *);

void enINSCheckWall(Enemy *p) {
    VuVec a;
    VuVec b;
    VuVec v;
    VuVec w;
    Hit *hit;
    f32 d;
    f32 *q;

    hit = &D_0058B2F0;
    shSinCosV_Scale(v, p->x20->x34, 500.0f);
    vuSub(a, p->x20->x20, v);
    vuAdd(b, p->x20->x20, v);
    clCheckHitEyesOnlyWall(hit, a, b);
    if (hit->x0 == 1) {
        d = vuDistXZ(a, hit->x10) - 50.0f;
        if (d < 500.0f) {
            vuNormalize(v, hit->x20);
            vuScale(v, v, 50.0f);
            vuAdd(w, hit->x10, v);
            q = p->x20->x20;
            clCheckHitEyesOnlyWall(hit, q, w);
            if (hit->x0 != 1) {
                vuCopyXYZN(p->x20->x20, w);
                vuZero(p->x40);
            }
        }
    }
}
