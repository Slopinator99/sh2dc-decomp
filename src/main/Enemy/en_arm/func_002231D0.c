/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enARMCtrlTurn (src/Enemy/en_arm.c, beta debug symbols) */
int enCheckDamage(EnLOCAL_DATA *e);        /* enCheckDamage */
void enInitPath(float r, void *p);   /* enInitPath */
int enARMCanSeePlayer(EnLOCAL_DATA *e);
void enARMSetAnime(EnLOCAL_DATA *e, int m);
void enAttackStart(EnLOCAL_DATA *e);       /* enAttackStart */
void enAttackCheck(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
void enARMGetMoveSpeed(EnLOCAL_DATA *e);       /* enARMGetMoveSpeed */
void enMoveAngle(float *ang, float s);    /* enMoveAngle */
void enARMCheckNearPlayer(EnLOCAL_DATA *e);

void enARMCtrlTurn(EnLOCAL_DATA *e) {
    float d;

    if (enCheckDamage(e) != 0) {
        e->mlv = 2;
        e->slv = 0;
        return;
    }
    if (e->slv == 0) {
        enInitPath(e->scp->rot.y, &e->path.angle);
        e->anim_n = -1;
        if (e->u.arm.arm == -1) {
            if (e->anim == 7 || e->anim == 10 || e->anim == 11) {
                e->u.arm.arm = 0;
            } else {
                e->u.arm.arm = 1;
            }
        }
        if (enARMCanSeePlayer(e) == 2) {
            enARMSetAnime(e, 5 - e->u.arm.arm);
            enAttackStart(e);
        } else {
            enARMSetAnime(e, 3 - e->u.arm.arm);
        }
        e->slv++;
    }
    if (e->anim == 4) {
        enAttackCheck(e, V2001(0x46, 0x40));
    } else if (e->anim == 5) {
        enAttackCheck(e, V2001(0x47, 0x41));
    }
    enARMGetMoveSpeed(e);
    if (!(e->p_dist <= 5000.0f)) {
        e->anim_s /= 4;
        e->u.arm.scount = 4;
    }
    d = 0.05235988f * e->u.arm.dir;
    e->path.markangle = e->path.angle + d;
    enMoveAngle(&e->path.angle, 0.05235988f);
    e->scp->rot.y = e->path.angle;
    enARMCheckNearPlayer(e);
    if (e->anim_n == -1) {
        if (++e->slv < 4) {
            if (enARMCanSeePlayer(e) == 2) {
                enARMSetAnime(e, 5 - e->u.arm.arm);
                enAttackStart(e);
            } else {
                enARMSetAnime(e, 3 - e->u.arm.arm);
            }
        } else {
            e->mlv = 0;
            e->slv = 0;
            asm { nop }
        }
    }
}
