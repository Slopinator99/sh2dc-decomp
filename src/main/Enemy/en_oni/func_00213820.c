/* CFLAGS: -O1,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enONICanSeeCharacter (src/Enemy/en_oni.c, beta debug symbols, align) */

f32 enemyCheckSightLine(EnLOCAL_DATA *, f32 *, f32 *);
f32 enONIGetFeelRange(void);
f32 enCalcDirection(f32 *, f32 *);
f32 enCalcAngleDifference(f32, f32);
extern s32 enLocalWork_Status;

#ifndef VERSION_2001
#pragma peephole off
#endif
s32 enONICanSeeCharacter(EnLOCAL_DATA *arg0, SubCharacter *m) {
    register f32 *q;
    register f32 *p;
    f32 a;
    f32 *t;
    f32 *u;
    EnLOCAL_DATA *e;
    register f32 d;

    e = arg0;
    p = &m->pos.x;
    t = &arg0->scp->pos.x;
    d = enemyCheckSightLine(arg0, p, t);
    if (d >= 0.0f) {
        return 0;
    }
    q = &e->scp->pos.x;
    asm {
        lwc1 d, 0(p)
        lwc1 f8, 0(q)
        lwc1 f9, 8(p)
        lwc1 f10, 8(q)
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
    if (d > enONIGetFeelRange()) {
        return 0;
    }
    u = &e->scp->pos.x;
    a = enCalcDirection(p, u);
    a = enCalcAngleDifference(a, e->scp->rot.y);
    if (d < 1250.0f && a < 0.17453292f) {
        return 2;
    }
    if (enLocalWork_Status & 1) {
        return 0;
    }
    return 1;
}
