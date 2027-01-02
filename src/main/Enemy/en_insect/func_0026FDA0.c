/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enINSCtrlMain (src/Enemy/en_ins.c, beta debug symbols) */
typedef struct {
    void (*f[5])(EnLOCAL_DATA *);
} CtrlTbl;
void enemySetTargetHuman(EnLOCAL_DATA *e, int a);
SubCharacter *enINSGetSubCharacter(EnLOCAL_DATA *e); /* enINSGetSubCharacter */
void enemySetMoveTarget(EnLOCAL_DATA *e, float a, float b);
void enSoundCall3D(int id, float *pos, float vol); /* enSoundCall3D */
void enINSUpdateClock(EnLOCAL_DATA *e);
void enMoveExec(EnLOCAL_DATA *e); /* enMoveExec */
void enEfctDrawInsect(EnLOCAL_DATA *e); /* enEfctDrawInsect */
extern CtrlTbl D_003A25E0;
extern float D_0120E340[4];
extern signed char D_0120E338;

void enINSCtrlMain(EnLOCAL_DATA *e) {
    CtrlTbl tbl = D_003A25E0;
    SubCharacter *n;
    register float *d;
    register float *s;

    enemySetTargetHuman(e, 1);
    if (e->sslv == -1) {
        n = enINSGetSubCharacter(e);
        d = &n->pos.x;
        s = D_0120E340;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        d = &n->b_pos.x;
        s = D_0120E340;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        (*(__int128 *)&n->rot) = 0;
        e->scp = n;
        n->battle.status = 0;
        e->sslv = 0;
        enemySetMoveTarget(e, 1.0f, 1.0f);
        e->slv = 0;
        if (e->mlv < 3) {
            float v = 0.7f;
            float *p = &e->scp->pos.x;
            enSoundCall3D(0x49B2, p, v);
        }
        D_0120E338 = 0;
    }
    tbl.f[e->mlv](e);
    enINSUpdateClock(e);
    enMoveExec(e);
    enEfctDrawInsect(e);
}
