/* CFLAGS: -O2,p */
/* enTYUSetPathV (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef struct {
    f32 angle;
    f32 markangle;
    f32 dist;
    s8 step;
    s8 deadend;
} PathV;

f32 enCalcAngleDifference(f32, f32);
f32 enemyCheckSightLineTo(EnLOCAL_DATA *, f32 *, f32 *, f32);
f32 shAngleRegulate(f32);
void shRotMatrixX(void *, void *, f32);
void shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);

static inline f32 getSign(f32 x) {
    f32 sign = 0.0f;

    if (x < 0.0f) {
        sign = -1.0f;
    } else if (x > 0.0f) {
        sign = 1.0f;
    }
    return sign;
}

s32 enTYUSetPathV(EnLOCAL_DATA *en) {
    f32 m[4][4] __attribute__((aligned(16)));
    VuVec from;
    VuVec rot;
    PathV *path;
    f32 *ang;
    s32 n;
    f32 dist;
    f32 dir;
    f32 a;
    f32 distA;
    f32 b;
    f32 distB;

    path = (PathV *)&en->path;
    vuUnitMatrix(m);
    ang = &en->scp->rot.x;
    shRotMatrixZ(m, m, ang[2]);
    shRotMatrixY(m, m, ang[1]);
    shRotMatrixX(m, m, ang[0]);
    vuZero(rot);
    rot[1] = 60.0f;
    vuApplyMatrix(rot, m, rot);
    vuSub(from, &en->scp->pos.x, rot);
    vuCopy(rot, &en->scp->rot.x);
    dist = enemyCheckSightLineTo(en, from, rot, 500.0f);
    dir = path->markangle;
    if (dist < 0.0f) {
        path->dist = -dist;
        path->step = 0;
        path->deadend = 0;
        return 0;
    }
    path->dist = dist;
    dist += 50.0f;
    n = path->step;
    switch (n) {
    case 0:
        path->step = 1;
        a = 0.2617994f + dir;
        rot[1] = a;
        distA = enemyCheckSightLineTo(en, from, rot, dist);
        b = dir - 0.2617994f;
        rot[1] = b;
        distB = enemyCheckSightLineTo(en, from, rot, dist);
        if (distA < 0.0f && distB >= 0.0f) {
            dir = a;
        } else if (distA >= 0.0f && distB < 0.0f) {
            dir = b;
        } else {
            if (distA >= 0.0f && distB >= 0.0f) {
                if (++path->deadend >= 3) {
                    dir = 3.1415927f + dir;
                    path->step = -1;
                    break;
                }
            }
            dir -= 0.0017453292f;
            path->step = 2;
        }
        break;
    case 1:
        b = shAngleRegulate(dir - path->angle);
        if (b == 0.0f) {
            b = 0.017453292f;
        }
        if (fpAbs(b) < 0.2617994f) {
            a = dir;
        } else {
            a = path->angle + 0.2617994f * getSign(b);
        }
        rot[1] = a;
        distA = enemyCheckSightLineTo(en, from, rot, dist);
        if (distA < 0.0f) {
            dir = a;
            break;
        }
        rot[1] = dir;
        distB = enemyCheckSightLineTo(en, from, rot, dist);
        if (distB < 0.0f) {
            break;
        }
        if (distA < distB) {
            a = dir;
            distA = distB;
        }
        b = path->angle - 0.2617994f * getSign(b);
        rot[1] = b;
        distB = enemyCheckSightLineTo(en, from, rot, dist);
        if (distB < 0.0f) {
            dir = b;
            break;
        }
        if (distA < 0.0f) {
            dir = a;
            break;
        }
        dir = a;
        path->step = 2;
        break;
    case -1:
        dir = path->markangle;
        if (enCalcAngleDifference(dir, path->angle) < 0.2617994f) {
            path->deadend = 0;
            path->step = 1;
        }
        break;
    default:
        a = dir + 0.2617994f * n;
        rot[1] = a;
        distA = enemyCheckSightLineTo(en, from, rot, dist);
        b = dir - 0.2617994f * n;
        rot[1] = b;
        distB = enemyCheckSightLineTo(en, from, rot, dist);
        if (distA < 0.0f) {
            if (distB < 0.0f) {
                n++;
                if (n >= 6) {
                    dir = a;
                    n = 1;
                }
            } else {
                dir = a;
                n = 1;
            }
        } else if (distB < 0.0f) {
            dir = b;
            n = 1;
        } else {
            if (distA > distB) {
                dir = a;
            } else {
                dir = b;
            }
            n++;
            if (n >= 6) {
                dir = 3.1415927f + dir;
                n = -1;
            }
        }
        path->step = n;
        break;
    }
    path->markangle = shAngleRegulate(dir);
    return 1;
}
