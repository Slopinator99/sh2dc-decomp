/* CFLAGS: -O2,p */
/* enARMCheckNearOther (src/Enemy/en_arm.c, beta debug symbols) */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
float enCalcDirection(float *from, float *to); /* enCalcDirection */
float shAngleRegulate(float a);                /* shAngleRegulate */
extern EnLOCAL_DATA enLocalWork_Data[];

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

int enARMCheckNearOther(EnLOCAL_DATA *e) {
    EnLOCAL_DATA *p;
    int i;
    float a;
    register float *s;
    register float *t;
    register float *sb;
    register float *tb;
    register float d;

    for (p = enLocalWork_Data, i = 0; i < 32; i++, p++) {
        if (p == e) {
            continue;
        }
        if (p->kind != 10) {
            continue;
        }
#ifdef VERSION_2001
        sb = (float *)p->scp;
        s = sb + 8;
#else
        s = &p->scp->pos.x;
#define sb s
#define tb t
#endif
#ifdef VERSION_2001
        tb = (float *)e->scp;
#else
        t = &e->scp->pos.x;
#endif
        asm {
#ifndef VERSION_2001
            .set noreorder
#endif
            lwc1 d, V2001(0, 32)(tb)
            lwc1 f8, V2001(0, 32)(sb)
            lwc1 f9, V2001(4, 36)(tb)
            sub.s d, d, f8
            lwc1 f10, V2001(4, 36)(sb)
            mula.s d, d
            lwc1 d, V2001(8, 40)(tb)
            lwc1 f8, V2001(8, 40)(sb)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            sqrt.s d, d
#ifndef VERSION_2001
            .set reorder
#endif
        }
        if (!(d < 1000.0f)) {
            continue;
        }
        a = shAngleRegulate(e->scp->rot.y - enCalcDirection(s, V2001(t, tb + 8)));
        if (!(fabsf(a) < 1.5707964f)) {
            continue;
        }
        if (!(a < 0.0f)) {
            e->u.arm.dir = 1;
        } else {
            e->u.arm.dir = -1;
        }
        return 1;
        asm { nop }
    }
    return 0;
}
