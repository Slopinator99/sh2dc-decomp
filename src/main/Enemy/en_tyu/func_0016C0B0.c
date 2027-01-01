/* CFLAGS: -O2,p */
/* enTYUSetPathV (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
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
    s8 p0[0x20];
    Chara *x20;
    PathV x24;
} Enemy;

f32 enCalcAngleDifference(f32, f32);
f32 func_00149200(Enemy *, f32 *, f32 *, f32);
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

s32 enTYUSetPathV(Enemy *en) {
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

    path = &en->x24;
    vuUnitMatrix(m);
    ang = en->x20->x30;
    shRotMatrixZ(m, m, ang[2]);
    shRotMatrixY(m, m, ang[1]);
    shRotMatrixX(m, m, ang[0]);
    vuZero(rot);
    rot[1] = 60.0f;
    vuApplyMatrix(rot, m, rot);
    vuSub(from, en->x20->x20, rot);
    vuCopy(rot, en->x20->x30);
    dist = func_00149200(en, from, rot, 500.0f);
    dir = path->x4;
    if (dist < 0.0f) {
        path->x8 = -dist;
        path->xC = 0;
        path->xD = 0;
        return 0;
    }
    path->x8 = dist;
    dist += 50.0f;
    n = path->xC;
    switch (n) {
    case 0:
        path->xC = 1;
        a = 0.2617994f + dir;
        rot[1] = a;
        distA = func_00149200(en, from, rot, dist);
        b = dir - 0.2617994f;
        rot[1] = b;
        distB = func_00149200(en, from, rot, dist);
        if (distA < 0.0f && distB >= 0.0f) {
            dir = a;
        } else if (distA >= 0.0f && distB < 0.0f) {
            dir = b;
        } else {
            if (distA >= 0.0f && distB >= 0.0f) {
                if (++path->xD >= 3) {
                    dir = 3.1415927f + dir;
                    path->xC = -1;
                    break;
                }
            }
            dir -= 0.0017453292f;
            path->xC = 2;
        }
        break;
    case 1:
        b = shAngleRegulate(dir - path->x0);
        if (b == 0.0f) {
            b = 0.017453292f;
        }
        if (fpAbs(b) < 0.2617994f) {
            a = dir;
        } else {
            a = path->x0 + 0.2617994f * getSign(b);
        }
        rot[1] = a;
        distA = func_00149200(en, from, rot, dist);
        if (distA < 0.0f) {
            dir = a;
            break;
        }
        rot[1] = dir;
        distB = func_00149200(en, from, rot, dist);
        if (distB < 0.0f) {
            break;
        }
        if (distA < distB) {
            a = dir;
            distA = distB;
        }
        b = path->x0 - 0.2617994f * getSign(b);
        rot[1] = b;
        distB = func_00149200(en, from, rot, dist);
        if (distB < 0.0f) {
            dir = b;
            break;
        }
        if (distA < 0.0f) {
            dir = a;
            break;
        }
        dir = a;
        path->xC = 2;
        break;
    case -1:
        dir = path->x4;
        if (enCalcAngleDifference(dir, path->x0) < 0.2617994f) {
            path->xD = 0;
            path->xC = 1;
        }
        break;
    default:
        a = dir + 0.2617994f * n;
        rot[1] = a;
        distA = func_00149200(en, from, rot, dist);
        b = dir - 0.2617994f * n;
        rot[1] = b;
        distB = func_00149200(en, from, rot, dist);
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
        path->xC = n;
        break;
    }
    path->x4 = shAngleRegulate(dir);
    return 1;
}
