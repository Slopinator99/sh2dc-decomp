#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef struct {
    f32 range[4];
    f32 ang;
    f32 far[5];
    f32 r[3];
    f32 a[3];
} Tbl;
f32 *func_00145A10(EnLOCAL_DATA *);
f32 func_00149050(EnLOCAL_DATA *, f32 *, f32 *);
f32 enCalcDirection(f32 *, f32 *);
f32 enCalcAngleDifference(f32, f32);
s32 enCheckNoDamageHuman(EnLOCAL_DATA *);
s32 func_00145580(EnLOCAL_DATA *);
void func_00146690(EnLOCAL_DATA *);
void func_001466F0(EnLOCAL_DATA *);
s32 enGetMode(EnLOCAL_DATA *);
extern s32 D_0058B2DC;
extern s32 D_0058B338;

s32 func_00146350(EnLOCAL_DATA *e, Tbl *t, f32 ang) {
    f32 d;
    f32 *u;
    s32 i;
    f32 *m;
    f32 a;
    s32 r;
    f32 *p;

    p = func_00145A10(e);
    m = &e->scp->pos.x;
    d = func_00149050(e, p, m);
    u = &e->scp->pos.x;
    a = enCalcAngleDifference(enCalcDirection(p, u), ang);
    d = -d;
    if (D_0058B2DC & 1) {
        (*(f32 *)&e->timer) = 0.0f;
        if (d <= 0.0f || enCheckNoDamageHuman(e)) {
            return 0;
        }
        for (i = 0; i < 3 && t->r[i]; i++) {
            if (d < t->r[i] && a < t->a[i]) {
                return i + 3;
            }
        }
        return 0;
    }
    r = 1;
    if (d > 0.0f && d < t->range[D_0058B338] && a < t->ang) {
        if (func_00145580(e)) {
            func_00146690(e);
            goto check;
        }
        if (!(*(f32 *)&e->timer)) {
            goto check;
        }
        func_001466F0(e);
        return 0;
    }
    if (func_00145580(e)) {
        func_00146690(e);
        goto check;
    }
    func_001466F0(e);
    if (e->p_dist > t->far[enGetMode(e)]) {
        return 0;
    }
    r = 2;
check:
    if (enCheckNoDamageHuman(e) || d <= 0.0f) {
        return r;
    }
    for (i = 0; i < 3 && t->r[i]; i++) {
        if (d < t->r[i] && a < t->a[i]) {
            return i + 3;
        }
    }
    return r;
}
