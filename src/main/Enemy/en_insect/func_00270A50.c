/* CFLAGS: -O2,p */
/* enINSCheckWall (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s32 x0; s8 p4[0xC]; f32 x10[4]; f32 x20[4]; } Hit;
extern Hit D_0058B2F0;
void shSinCosV_Scale(f32 *, f32, f32);
void clCheckHitEyesOnlyWall(Hit *, f32 *, f32 *);

void enINSCheckWall(EnLOCAL_DATA *p) {
    VuVec a;
    VuVec b;
    VuVec v;
    VuVec w;
    Hit *hit;
    f32 d;
    f32 *q;

    hit = &D_0058B2F0;
    shSinCosV_Scale(v, p->scp->rot.y, 500.0f);
    vuSub(a, &p->scp->pos.x, v);
    vuAdd(b, &p->scp->pos.x, v);
    clCheckHitEyesOnlyWall(hit, a, b);
    if (hit->x0 == 1) {
        d = vuDistXZ(a, hit->x10) - 50.0f;
        if (d < 500.0f) {
            vuNormalize(v, hit->x20);
            vuScale(v, v, 50.0f);
            vuAdd(w, hit->x10, v);
            q = &p->scp->pos.x;
            clCheckHitEyesOnlyWall(hit, q, w);
            if (hit->x0 != 1) {
                vuCopyXYZN(&p->scp->pos.x, w);
                vuZero((f32 *)&p->vec);
            }
        }
    }
}
