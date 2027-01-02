/* CFLAGS: -O1,p */
/* enREDCanSeeCharacter (src/Enemy/en_red.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 enemyCheckSightLine(EnLOCAL_DATA *, f32 *, f32 *);
f32 enREDGetFeelRange(void);
f32 shAngleRegulate(f32);
f32 enCalcDirection(f32 *, f32 *);
typedef struct {
    f32 x0;
    f32 z0;
    f32 x1;
    f32 z1;
} Rect;
extern Rect enLocalWork_ForbiddenArea_x0[];
extern s32 enLocalWork_ForbiddenNum;

#pragma peephole off
s32 enREDCanSeeCharacter(EnLOCAL_DATA *arg0, SubCharacter *m) {
    s32 i;
    register f32 *p;
    register f32 d;
    f32 z;
    f32 a;
    f32 x;
    EnLOCAL_DATA *e;
    register f32 *q;
    Rect *r;
    f32 *u;
    f32 *t;
    register f32 b;

    e = arg0;
    p = &m->pos.x;
    t = &arg0->scp->pos.x;
    d = enemyCheckSightLine(arg0, p, t);
    if (d >= 0.0f) {
        return 0;
    }
    q = V2001(&e->scp->pos.x, (f32 *)e->scp);
    asm {
        lwc1 d, 0(p)
        lwc1 f8, V2001(0, 32)(q)
        lwc1 f9, 8(p)
        lwc1 f10, V2001(8, 40)(q)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46140504
#ifdef VERSION_2001
nop
nop
nop
#endif
    }
    if (d > enREDGetFeelRange()) {
        return 0;
    }
    u = &e->scp->pos.x;
    a = enCalcDirection(p, u);
    a = shAngleRegulate(a - e->scp->rot.y);
    b = a;
    asm {
        abs.s a, a
    }
    if (d < 900.0f && a < 0.17453292f) {
        return 2;
    }
    if (d < 1500.0f && a < 0.12217305f) {
        return 3;
    }
    if (d < 500.0f && b < 0.5235988f && b > -0.6981317f) {
        return 4;
    }
    for (r = enLocalWork_ForbiddenArea_x0, i = 0; i < enLocalWork_ForbiddenNum; i++, r++) {
        x = p[0];
        if (x >= r->x0 && x <= r->x1) {
            z = p[2];
            if (z >= r->z0 && z <= r->z1) {
                return 0;
            }
        }
    }
    return 1;
}
