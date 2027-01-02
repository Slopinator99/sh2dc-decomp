/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enARMCtrlAutomatic (src/Enemy/en_arm.c, beta debug symbols) */
typedef struct {
    void (*f[4])(EnLOCAL_DATA *);
} CtrlTbl;
void enemySetTargetHuman(EnLOCAL_DATA *e, int a);
void enARMSetHandPos(EnLOCAL_DATA *e, int a);
void enARMAnimeExec(EnLOCAL_DATA *e);
void enMoveExec(EnLOCAL_DATA *e); /* enMoveExec */
void enARMSoundSigns(EnLOCAL_DATA *e);
int enCheckSleepIn(EnLOCAL_DATA *e);
void enSleepIn(EnLOCAL_DATA *e);
extern CtrlTbl D_00376F20;

void enARMCtrlAutomatic(EnLOCAL_DATA *e) {
    CtrlTbl tbl = D_00376F20;
    register float *d;
    register float *s;

    enemySetTargetHuman(e, 0);
    switch (e->anim) {
    case 2:
    case 4:
        enARMSetHandPos(e, 0);
        e->u.arm.arm = 0;
        break;
    case 3:
    case 5:
        enARMSetHandPos(e, 1);
        e->u.arm.arm = 1;
        break;
    default:
        e->u.arm.arm = -1;
        break;
    }
    tbl.f[e->mlv](e);
    enARMAnimeExec(e);
    enMoveExec(e);
    s = &e->scp->pos.x;
    d = e->u.arm.old_pos;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    if (e->mlv < 2) {
        enARMSoundSigns(e);
    }
    if (enCheckSleepIn(e) != 0 && e->mlv < 3) {
        enSleepIn(e);
    }
}
