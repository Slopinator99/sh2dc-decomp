/* CFLAGS: -O2,p */
/* enONICtrlConfuse (src/Enemy/en_oni.c, beta debug symbols) */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
int enCheckDamage(EnLOCAL_DATA *e);        /* enCheckDamage */
int enCheckSpray(EnLOCAL_DATA *e);        /* enCheckSpray */
int enONICheckDamageResult(EnLOCAL_DATA *e);
void enReduceHP(EnLOCAL_DATA *e);       /* enReduceHP */
void enONISetAnime(EnLOCAL_DATA *e, int m);
float enCalcDirection(float *a, float *b);    /* enCalcDirection */
float enONIGetRotSpeed(void);          /* enONIGetRotSpeed */
void enMoveAngle(float *ang, float s);    /* enMoveAngle */
void enAttackCheck(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
void enAttackStart(EnLOCAL_DATA *e);       /* enAttackStart */
void enONISetAnimeForce(EnLOCAL_DATA *e, int m);
int enGetMode(void);            /* enGetMode */
EnLOCAL_DATA *enGetNearOtherEnemy(EnLOCAL_DATA *e);     /* enGetNearOtherEnemy */
int enemyGetOneHitMode(void);
void enInitPath(float r, void *p);   /* enInitPath */
void enSetTimer(EnLOCAL_DATA *e, int t);    /* enSetTimer */
int enReduceTimer(EnLOCAL_DATA *e);        /* enReduceTimer */
void enONISoundLife(EnLOCAL_DATA *e);       /* enONISoundLife */

void enONICtrlConfuse(EnLOCAL_DATA *e) {
    EnLOCAL_DATA *t;
    float *p;

    if (enCheckDamage(e) != 0) {
        if (enCheckSpray(e) != 0) {
            if (e->slv != 4) {
                e->slv = 0;
            }
        } else {
            if (enONICheckDamageResult(e) == 0) {
                e->mlv = 0;
                e->slv = 0;
            }
            return;
        }
    }
    if (e->slv == 0) {
        enReduceHP(e);
        enONISetAnime(e, 2);
        e->slv++;
    }
    if (e->slv >= 4) {
        t = e->u.oni.tp;
        p = &t->scp->pos.x;
        e->path.markangle = enCalcDirection(p, &e->scp->pos.x);
        enMoveAngle(&e->path.angle, enONIGetRotSpeed());
        e->scp->rot.y = e->path.angle;
        enAttackCheck(e, V2001(0x37, 0x31));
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
                    enAttackStart(e);
                    enONISetAnimeForce(e, 3);
                    goto done;
                }
            }
            e->mlv = 0;
            e->slv = 0;
        }
    done:
        return;
    }
    if (e->slv == 1 && (e->anim_n == -1 V2001(|| !(e->anim_loop < 7 - enGetMode()), ))) {
        {
            t = enGetNearOtherEnemy(e);
            if (t != 0 && enemyGetOneHitMode() != 0) {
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
                        enAttackStart(e);
                        enONISetAnime(e, 3);
                        enInitPath(e->scp->rot.y, &e->path.angle);
                        e->slv = 4;
                        goto end;
                    }
                }
            }
            e->slv++;
            enSetTimer(e, 600 - enGetMode() * 90);
        }
    } else if (e->slv == 2) {
        if (enReduceTimer(e) <= 0) {
            e->mlv = 0;
            e->slv = 0;
        }
    }
end:
    enONISoundLife(e);
}
