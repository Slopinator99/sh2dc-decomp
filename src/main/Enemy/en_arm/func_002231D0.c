/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enARMCtrlTurn (src/Enemy/en_arm.c, beta debug symbols) */
int func_001451B0(EnLOCAL_DATA *e);        /* enCheckDamage */
void func_00148680(float r, void *p);   /* enInitPath */
int func_00223800(EnLOCAL_DATA *e);
void func_00223AD0(EnLOCAL_DATA *e, int m);
void func_00145690(EnLOCAL_DATA *e);       /* enAttackStart */
void func_001456D0(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
void func_00223EB0(EnLOCAL_DATA *e);       /* enARMGetMoveSpeed */
void func_00147170(float *ang, float s);    /* enMoveAngle */
void func_00223690(EnLOCAL_DATA *e);

void func_002231D0(EnLOCAL_DATA *e) {
    float d;

    if (func_001451B0(e) != 0) {
        e->mlv = 2;
        e->slv = 0;
        return;
    }
    if (e->slv == 0) {
        func_00148680(e->scp->rot.y, &e->path.angle);
        e->anim_n = -1;
        if (e->u.arm.arm == -1) {
            if (e->anim == 7 || e->anim == 10 || e->anim == 11) {
                e->u.arm.arm = 0;
            } else {
                e->u.arm.arm = 1;
            }
        }
        if (func_00223800(e) == 2) {
            func_00223AD0(e, 5 - e->u.arm.arm);
            func_00145690(e);
        } else {
            func_00223AD0(e, 3 - e->u.arm.arm);
        }
        e->slv++;
    }
    if (e->anim == 4) {
        func_001456D0(e, V2001(0x46, 0x40));
    } else if (e->anim == 5) {
        func_001456D0(e, V2001(0x47, 0x41));
    }
    func_00223EB0(e);
    if (!(e->p_dist <= 5000.0f)) {
        e->anim_s /= 4;
        e->u.arm.scount = 4;
    }
    d = 0.05235988f * e->u.arm.dir;
    e->path.markangle = e->path.angle + d;
    func_00147170(&e->path.angle, 0.05235988f);
    e->scp->rot.y = e->path.angle;
    func_00223690(e);
    if (e->anim_n == -1) {
        if (++e->slv < 4) {
            if (func_00223800(e) == 2) {
                func_00223AD0(e, 5 - e->u.arm.arm);
                func_00145690(e);
            } else {
                func_00223AD0(e, 3 - e->u.arm.arm);
            }
        } else {
            e->mlv = 0;
            e->slv = 0;
            asm { nop }
        }
    }
}
