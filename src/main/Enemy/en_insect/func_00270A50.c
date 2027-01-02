/* CFLAGS: -O2,p */
/* enINSCheckWall (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "Enemy/en_types.h"

extern EnLineHit enLocalWork_HitResult;
void shSinCosV_Scale(f32 *, f32, f32);
void clCheckHitEyesOnlyWall(EnLineHit *, f32 *, f32 *);

void enINSCheckWall(EnLOCAL_DATA *p) {
    VuVec a;
    VuVec b;
    VuVec v;
    VuVec w;
    EnLineHit *hit;
    f32 d;
    f32 *q;

    hit = &enLocalWork_HitResult;
    shSinCosV_Scale(v, p->scp->rot.y, 500.0f);
    vuSub(a, &p->scp->pos.x, v);
    vuAdd(b, &p->scp->pos.x, v);
    clCheckHitEyesOnlyWall(hit, a, b);
    if (hit->kind == 1) {
        d = vuDistXZ(a, hit->cp) - 50.0f;
        if (d < 500.0f) {
            vuNormalize(v, hit->nl);
            vuScale(v, v, 50.0f);
            vuAdd(w, hit->cp, v);
            q = &p->scp->pos.x;
            clCheckHitEyesOnlyWall(hit, q, w);
            if (hit->kind != 1) {
                vuCopyXYZN(&p->scp->pos.x, w);
                vuZero((f32 *)&p->vec);
            }
        }
    }
}
