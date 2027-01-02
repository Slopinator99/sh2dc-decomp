/* enONICanSeePlayer: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

#define NULL ((void *)0)

typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[4];
    f32 rot;
} Model;
typedef struct Enemy {
    s8 pad0[2];
    s8 b2;
    s8 b3;
    s8 b4;
    s8 pad5[0x1B];
    Model *model;
    s8 pad24[0x78];
    f32 dist;
    s8 padA0[0x28];
    struct Enemy *other;
} Enemy;
f32 *enGetPlayerPos(Enemy *);
f32 enemyCheckSightLine(Enemy *, f32 *, f32 *);
s32 enCheckSeeLight(Enemy *);
f32 enONIGetFeelRange(void);
s32 enCheckNoDamageHuman(Enemy *);
f32 enCalcDirection(f32 *, f32 *);
f32 enCalcAngleDifference(f32, f32);
extern s32 D_0058B338;

s32 enONICanSeePlayer(Enemy *arg0) {
    register f32 *p;
    s32 n;
    f32 *t;
    f32 *u;
    register f32 d;
    f32 a;
    Model *m;
    f32 x;
    register f32 r;
    f32 *pos;
    Enemy *o;
    register Enemy *q;
    s32 b;
    Enemy *e;

    e = arg0;
    p = enGetPlayerPos(arg0);
    n = D_0058B338;
    t = e->model->pos;
    d = enemyCheckSightLine(e, p, t);
    if (d >= 0.0f) {
        if (n > 0 && enCheckSeeLight(e)) {
            return 1;
        }
        return 0;
    }
    d = e->dist;
    if (d > enONIGetFeelRange()) {
        return 0;
    }
    if (enCheckNoDamageHuman(e)) {
        return 1;
    }
    o = e->other;
    if (o != NULL) {
        if ((o->b2 == 6 && o->b3 < 2) || (b = (o = e->other)->b2) == 7 || (b == 3 && o->b3 == 4)) {
            return 1;
        }
    }
    u = e->model->pos;
    a = enCalcDirection(p, u);
    a = enCalcAngleDifference(a, e->model->rot);
    if (e->b4 == 2 && d < 1100.0f) {
        q = e->other;
        if (q != NULL) {
            asm {
#ifndef VERSION_2001
                lw v0, 32(q)
                .word 0x24430020
                lw v0, 32(e)
                .word 0x24420020
                lwc1 r, 0(v0)
                .word 0xC4680000
                lwc1 f9, 8(v0)
                .word 0xC46A0008
#else
                lw v1, 32(q)
                lw v0, 32(e)
                lwc1 r, 32(v0)
                lwc1 f8, 32(v1)
                lwc1 f9, 40(v0)
                lwc1 f10, 40(v1)
#endif
                sub.s r, r, f8
                sub.s f9, f9, f10
                mula.s r, r
                madd.s r, f9, f9
                .word 0x46020084
#ifdef VERSION_2001
                nop
                nop
#endif
            }
            if (!(r > 1100.0f)) {
                goto skip;
            }
        }
        m = e->model;
        x = m->pos[0];
        if (x > -22100.0f && x < -17900.0f) {
            x = m->pos[2];
            if (x > 19500.0f && x < 24500.0f) {
                return 4;
            }
        }
    }
skip:
    if (d < 1250.0f && a < 0.17453292f) {
        return 2;
    }
    return 1;
}
