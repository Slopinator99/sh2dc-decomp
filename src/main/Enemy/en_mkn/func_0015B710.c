/* enMKNCanSeePlayer2 (src/Enemy/en_mkn.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 *enemyGetTargetPos(EnLOCAL_DATA *);
f32 enemyCheckSightLine(EnLOCAL_DATA *, f32 *, f32 *);
f32 enCalcDirection(f32 *, f32 *);
f32 enCalcAngleDifference(f32, f32);
f32 enGetPlayerAngle(EnLOCAL_DATA *);
s32 enCheckNoDamageHuman(EnLOCAL_DATA *);
extern s32 D_0058B338;
extern s32 D_0058B33C;

s32 enMKNCanSeePlayer2(EnLOCAL_DATA *arg0) {
    EnLOCAL_DATA *e;
    f32 *p;
    s32 n;
    SubCharacter *m;
    register f32 v;
    f32 d;
    f32 *u;
    f32 *t;
    f32 y;
    f32 a;
    f32 b;

    e = arg0;
    p = enemyGetTargetPos(arg0);
    n = D_0058B338;
    m = e->scp;
    y = m->pos.y;
    v = p[1] - y;
    asm {
        abs.s v, v
    }
    if (v > 500.0f) {
        return 0;
    }
    t = &m->pos.x;
    d = enemyCheckSightLine(e, p, t);
    if (d >= 0.0f) {
        return 0;
    }
    d = e->p_dist;
    u = &e->scp->pos.x;
    a = enCalcDirection(p, u);
    b = enCalcAngleDifference(a, e->scp->rot.y);
    if (n == 0) {
        if (d > 3500.0f) {
            return 0;
        }
        goto near;
    }
    if (D_0058B33C & 1) {
        b = enCalcAngleDifference(enGetPlayerAngle(e) + 3.1415927f, a);
        if (d <= 2250.0f && b <= 0.6981317f) {
            goto near;
        }
        if (d < 900.0f) {
            return 1;
        }
        return 0;
    }
    if (d <= 1250.0f && b <= 1.5707964f) {
        goto near;
    }
    if (d < 900.0f) {
        return 1;
    }
    return 0;
near:
    if (d < 1000.0f && enCheckNoDamageHuman(e) == 0) {
        return 2;
    }
    return 1;
}
