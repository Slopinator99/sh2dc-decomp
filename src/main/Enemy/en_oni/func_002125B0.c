/* CFLAGS: -O2,p */
/* enONICtrlConfuse (src/Enemy/en_oni.c, beta debug symbols) */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
int func_001451B0(EnLOCAL_DATA *e);        /* enCheckDamage */
int func_001453B0(EnLOCAL_DATA *e);        /* enCheckSpray */
int func_00213170(EnLOCAL_DATA *e);
void func_00145010(EnLOCAL_DATA *e);       /* enReduceHP */
void func_00213A60(EnLOCAL_DATA *e, int m);
float func_00146190(float *a, float *b);    /* enCalcDirection */
float func_00213F20(void);          /* enONIGetRotSpeed */
void func_00147170(float *ang, float s);    /* enMoveAngle */
void func_001456D0(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
void func_00145690(EnLOCAL_DATA *e);       /* enAttackStart */
void func_00213AB0(EnLOCAL_DATA *e, int m);
int func_00144AD0(void);            /* enGetMode */
EnLOCAL_DATA *func_00146D00(EnLOCAL_DATA *e);     /* enGetNearOtherEnemy */
int func_00145DC0(void);
void func_00148680(float r, void *p);   /* enInitPath */
void func_00146BD0(EnLOCAL_DATA *e, int t);    /* enSetTimer */
int func_00146C30(EnLOCAL_DATA *e);        /* enReduceTimer */
void func_00213FE0(EnLOCAL_DATA *e);       /* enONISoundLife */

void func_002125B0(EnLOCAL_DATA *e) {
    EnLOCAL_DATA *t;
    float *p;

    if (func_001451B0(e) != 0) {
        if (func_001453B0(e) != 0) {
            if (e->slv != 4) {
                e->slv = 0;
            }
        } else {
            if (func_00213170(e) == 0) {
                e->mlv = 0;
                e->slv = 0;
            }
            return;
        }
    }
    if (e->slv == 0) {
        func_00145010(e);
        func_00213A60(e, 2);
        e->slv++;
    }
    if (e->slv >= 4) {
        t = e->u.oni.tp;
        p = &t->scp->pos.x;
        e->path.markangle = func_00146190(p, &e->scp->pos.x);
        func_00147170(&e->path.angle, func_00213F20());
        e->scp->rot.y = e->path.angle;
        func_001456D0(e, V2001(0x37, 0x31));
        if (e->anim_n == -1) {
            if (++e->slv < 6) {
                register float d;

                asm {
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
                    lw a0, 0x20(e)
                    lw v1, 0x20(t)
                    lwc1 d, 0x20(v1)
                    lwc1 f8, 0x20(a0)
                    lwc1 f9, 0x28(v1)
                    lwc1 f10, 0x28(a0)
#else
                    lw v1, 0x20(e)
                    addiu a0, v1, 0x20
                    lw v1, 0x20(t)
                    addiu v1, v1, 0x20
                    lwc1 d, 0(v1)
                    lwc1 f8, 0(a0)
                    lwc1 f9, 8(v1)
                    lwc1 f10, 8(a0)
#endif
                    sub.s d, d, f8
                    sub.s f9, f9, f10
                    mula.s d, d
                    madd.s d, f9, f9
                    .word 0x46010044
                }
                if (d < 1250.0f) {
                    func_00145690(e);
                    func_00213AB0(e, 3);
                    goto done;
                }
            }
            e->mlv = 0;
            e->slv = 0;
        }
    done:
        return;
    }
    if (e->slv == 1 && (e->anim_n == -1 V2001(|| !(e->anim_loop < 7 - func_00144AD0()), ))) {
        {
            t = func_00146D00(e);
            if (t != 0 && func_00145DC0() != 0) {
                register float d;

                asm {
                    lw a0, 0x20(e)
                    lwc1 d, 0x24(a0)
                    lw v1, 0x20(t)
                    lwc1 f0, 0x24(v1)
                    sub.s d, f0, d
                    abs.s d, d
                }
                if (d < 250.0f) {
                    asm {
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
                        lwc1 d, 0x20(v1)
                        lwc1 f8, 0x20(a0)
                        lwc1 f9, 0x28(v1)
                        lwc1 f10, 0x28(a0)
#else
                        addiu a0, a0, 0x20
                        addiu v0, v1, 0x20
                        .word 0xC4410000    /* lwc1 d(f1), 0(v0): kept unfolded */
                        lwc1 f8, 0(a0)
                        .word 0xC4490008    /* lwc1 f9, 8(v0) */
                        lwc1 f10, 8(a0)
#endif
                        sub.s d, d, f8
                        sub.s f9, f9, f10
                        mula.s d, d
                        madd.s d, f9, f9
                        .word 0x46010044
                    }
                    if (d < 1250.0f) {
                        e->u.oni.tp = t;
                        func_00145690(e);
                        func_00213A60(e, 3);
                        func_00148680(e->scp->rot.y, &e->path.angle);
                        e->slv = 4;
                        goto end;
                    }
                }
            }
            e->slv++;
            func_00146BD0(e, 600 - func_00144AD0() * 90);
        }
    } else if (e->slv == 2) {
        if (func_00146C30(e) <= 0) {
            e->mlv = 0;
            e->slv = 0;
        }
    }
end:
    func_00213FE0(e);
}
