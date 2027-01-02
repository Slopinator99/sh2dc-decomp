/* CFLAGS: -O2,p */
/* enTYUCheckNearWall (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
#include "enemy_work.h"
#include "sub_character.h"


extern ClHit enLocalWork_HitResult;
void clCheckHitEyesOnlyWall(ClHit *, f32 *, f32 *);
void enFlagResetRotFloorJust(EnLOCAL_DATA *);
void enInitPath(EnPATH_DATA *, f32);
f32 shAngleRegulate(f32);
f32 shAtanV(f32 *);
void shSinCosV_Scale(f32 *, f32, f32);

/* looks for the nearest wall in four directions and puts the enemy on it */
s32 enTYUCheckNearWall(EnLOCAL_DATA *o) {
    VuVec from;
    VuVec to;
    VuVec d;
    VuVec pos;
    ClHit *hit;
    f32 ang;
    f32 best;
    f32 dist;

    hit = &enLocalWork_HitResult;
    best = 3.4028235e38f;
    shSinCosV_Scale(d, (*(EnPATH_DATA *)&o->path).angle, 500.0f);
    vuSub(from, &o->scp->pos.x, d);
    vuAdd(to, &o->scp->pos.x, d);
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->kind == 1) {
        best = vuDistXZ(&o->scp->pos.x, hit->cp);
        vuNormalize(d, hit->nl);
        vuScale(d, d, 50.0f);
        vuSub(pos, hit->cp, d);
        ang = shAtanV(hit->nl);
    }
    from[0] = o->scp->pos.x + d[2];
    from[2] = o->scp->pos.z - d[0];
    to[0] = o->scp->pos.x - d[2];
    to[2] = o->scp->pos.z + d[0];
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->kind == 1) {
        dist = vuDistXZ(&o->scp->pos.x, hit->cp);
        if (dist < best) {
            best = dist;
            vuNormalize(d, hit->nl);
            vuScale(d, d, 50.0f);
            vuSub(pos, hit->cp, d);
            ang = shAtanV(hit->nl);
        }
    }
    from[0] = o->scp->pos.x - d[2];
    from[2] = o->scp->pos.z + d[0];
    to[0] = o->scp->pos.x + d[2];
    to[2] = o->scp->pos.z - d[0];
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->kind == 1) {
        dist = vuDistXZ(&o->scp->pos.x, hit->cp);
        if (dist < best) {
            best = dist;
            vuNormalize(d, hit->nl);
            vuScale(d, d, 50.0f);
            vuSub(pos, hit->cp, d);
            ang = shAtanV(hit->nl);
        }
    }
    from[0] = o->scp->pos.x + d[0];
    from[2] = o->scp->pos.z + d[2];
    to[0] = o->scp->pos.x - d[0];
    to[2] = o->scp->pos.z - d[2];
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->kind == 1) {
        dist = vuDistXZ(&o->scp->pos.x, hit->cp);
        if (dist < best) {
            best = dist;
            vuNormalize(d, hit->nl);
            vuScale(d, d, 50.0f);
            vuSub(pos, hit->cp, d);
            ang = shAtanV(hit->nl);
        }
    }
    if (best == 3.4028235e38f) {
        return 0;
    }
    enFlagResetRotFloorJust(o);
    o->flag |= 0x22;
    vuCopyPoint(&o->scp->pos.x, pos);
    o->scp->rot.x = o->trx = 1.5707964f;
    o->scp->rot.y = 0.0f;
    o->scp->rot.z = o->trz = shAngleRegulate(3.1415927f - ang);
    enInitPath((EnPATH_DATA *)&o->path, 0.0f);
    return 1;
}
