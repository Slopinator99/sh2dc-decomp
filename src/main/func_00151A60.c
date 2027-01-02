/* CFLAGS: -O1,p */
/* enEDBCanSeePlayer: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 *enGetPlayerPos(EnLOCAL_DATA *);
f32 enemyCheckSightLine(EnLOCAL_DATA *, f32 *, f32 *);
V2001(f32 enCalcDirection(f32 *);, f32 enCalcDirection(f32 *, f32 *);)
f32 enCalcAngleDifference(f32, f32);
s32 enEDBIsOnScreen(EnLOCAL_DATA *);

#pragma peephole off
s32 enEDBCanSeePlayer(EnLOCAL_DATA *arg0, f32 ang0) {
    f32 a;
    EnLOCAL_DATA *e;
    register f32 *p;
    register f32 d;
    register SubCharacter *q;
    f32 *t;
    f32 ang;

    e = arg0;
    ang = ang0;
    p = enGetPlayerPos(arg0);
    t = &e->scp->pos.x;
    d = enemyCheckSightLine(e, p, t);
    if (d >= 0.0f) {
        return 0;
    }
#ifdef VERSION_2001
    q = e->scp;
    asm {
        lwc1 d, 0(p)
        lwc1 f8, 0x20(q)
        lwc1 f9, 8(p)
        lwc1 f10, 0x28(q)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46150544
    }
#else
    q = e->scp;
    asm {
        addiu a1, q, 32
        lwc1 d, 0(p)
        lwc1 f8, 0(a1)
        lwc1 f9, 8(p)
        lwc1 f10, 8(a1)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46150544
    }
#endif
    if (d > 5000.0f) {
        return 0;
    }
#ifdef VERSION_2001
    a = enCalcDirection(p, (f32 *)((s8 *)q + 0x20));
#else
    a = enCalcDirection(p);
#endif
    a = enCalcAngleDifference(a, ang);
    if (d < 550.0f && a < 0.5235988f) {
        return 3;
    }
    if (d < 4000.0f && a < 0.5235988f && enEDBIsOnScreen(e)) {
        return 2;
    }
    if (a > 1.3962634f) {
        return 0;
    }
    return 1;
}
