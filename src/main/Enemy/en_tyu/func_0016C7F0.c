/* CFLAGS: -O2,p */
/* enTYUCheckNearWall (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct {
    s8 p0[0x20];
    f32 x20[4];
    f32 x30[4];
} Chara;
typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    s8 xC;
    s8 xD;
} PathV;
typedef struct {
    s8 p0[0x10];
    s32 x10;
    s8 p14[0xC];
    Chara *x20;
    PathV x24;
    s8 p34[0x40];
    f32 x74;
    f32 x78;
} Enemy;

extern ClHit D_0058B2F0;
void clCheckHitEyesOnlyWall(ClHit *, f32 *, f32 *);
void enFlagResetRotFloorJust(Enemy *);
void enInitPath(PathV *, f32);
f32 shAngleRegulate(f32);
f32 shAtanV(f32 *);
void shSinCosV_Scale(f32 *, f32, f32);

/* looks for the nearest wall in four directions and puts the enemy on it */
s32 enTYUCheckNearWall(Enemy *o) {
    VuVec from;
    VuVec to;
    VuVec d;
    VuVec pos;
    ClHit *hit;
    f32 ang;
    f32 best;
    f32 dist;

    hit = &D_0058B2F0;
    best = 3.4028235e38f;
    shSinCosV_Scale(d, o->x24.x0, 500.0f);
    vuSub(from, o->x20->x20, d);
    vuAdd(to, o->x20->x20, d);
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->x0 == 1) {
        best = vuDistXZ(o->x20->x20, hit->x10);
        vuNormalize(d, hit->x20);
        vuScale(d, d, 50.0f);
        vuSub(pos, hit->x10, d);
        ang = shAtanV(hit->x20);
    }
    from[0] = o->x20->x20[0] + d[2];
    from[2] = o->x20->x20[2] - d[0];
    to[0] = o->x20->x20[0] - d[2];
    to[2] = o->x20->x20[2] + d[0];
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->x0 == 1) {
        dist = vuDistXZ(o->x20->x20, hit->x10);
        if (dist < best) {
            best = dist;
            vuNormalize(d, hit->x20);
            vuScale(d, d, 50.0f);
            vuSub(pos, hit->x10, d);
            ang = shAtanV(hit->x20);
        }
    }
    from[0] = o->x20->x20[0] - d[2];
    from[2] = o->x20->x20[2] + d[0];
    to[0] = o->x20->x20[0] + d[2];
    to[2] = o->x20->x20[2] - d[0];
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->x0 == 1) {
        dist = vuDistXZ(o->x20->x20, hit->x10);
        if (dist < best) {
            best = dist;
            vuNormalize(d, hit->x20);
            vuScale(d, d, 50.0f);
            vuSub(pos, hit->x10, d);
            ang = shAtanV(hit->x20);
        }
    }
    from[0] = o->x20->x20[0] + d[0];
    from[2] = o->x20->x20[2] + d[2];
    to[0] = o->x20->x20[0] - d[0];
    to[2] = o->x20->x20[2] - d[2];
    clCheckHitEyesOnlyWall(hit, from, to);
    if (hit->x0 == 1) {
        dist = vuDistXZ(o->x20->x20, hit->x10);
        if (dist < best) {
            best = dist;
            vuNormalize(d, hit->x20);
            vuScale(d, d, 50.0f);
            vuSub(pos, hit->x10, d);
            ang = shAtanV(hit->x20);
        }
    }
    if (best == 3.4028235e38f) {
        return 0;
    }
    enFlagResetRotFloorJust(o);
    o->x10 |= 0x22;
    vuCopyPoint(o->x20->x20, pos);
    o->x20->x30[0] = o->x74 = 1.5707964f;
    o->x20->x30[1] = 0.0f;
    o->x20->x30[2] = o->x78 = shAngleRegulate(3.1415927f - ang);
    enInitPath(&o->x24, 0.0f);
    return 1;
}
