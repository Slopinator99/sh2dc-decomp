/* CFLAGS: -O2,p */
/* enARMCtrlDamage (src/Enemy/en_arm.c, beta debug symbols) */
#include "enemy_work.h"
void enReduceHP(EnLOCAL_DATA *e);             /* enReduceHP */
int enARMGetDamageMotion(EnLOCAL_DATA *e);              /* enARMGetDamageMotion */
void enARMSetAnimeForce(EnLOCAL_DATA *e, int m);
int enCheckDamage(EnLOCAL_DATA *e);              /* enCheckDamage */
int enCheckDeath(EnLOCAL_DATA *e);              /* enCheckDeath */
void enARMSetAnime(EnLOCAL_DATA *e, int m);
void fogEraseObj(long long id);       /* fogEraseObj */
void enFlagSetNoDamage(EnLOCAL_DATA *e);             /* enFlagSetNoDamage */
void enFlagResetMoved(EnLOCAL_DATA *e);             /* enFlagResetMoved */
void enFlagSetDead(EnLOCAL_DATA *e);             /* enFlagSetDead */
void enemyCountKill(EnLOCAL_DATA *e);
void enSetTimer(EnLOCAL_DATA *e, int t);      /* enSetTimer */
void enemyClearDownFlags(EnLOCAL_DATA *e);
void enARMCheckNearPlayer(EnLOCAL_DATA *e);
extern EnLOCAL_DATA D_00588F10[];

void enARMCtrlDamage(EnLOCAL_DATA *e) {
    switch (e->slv) {
    case 0:
        enReduceHP(e);
        e->flag &= ~0x8000;
        enARMSetAnimeForce(e, enARMGetDamageMotion(e));
        e->slv++;
        break;
    case 1:
        if (enCheckDamage(e) != 0) {
            enReduceHP(e);
        }
        if (e->anim_n == -1) {
            if (enCheckDeath(e) != 0) {
                if (e->anim == 6 || e->anim == 8 || e->anim == 9) {
                    enARMSetAnime(e, 12);
                } else {
                    enARMSetAnime(e, 13);
                }
                fogEraseObj((e - D_00588F10) + 10);
                enFlagSetNoDamage(e);
                enFlagResetMoved(e);
                enFlagSetDead(e);
                enemyCountKill(e);
                e->slv++;
            } else {
                e->mlv = 0;
                e->slv = 0;
                enSetTimer(e, 0);
                e->u.arm.attack = 0;
                e->flag |= 0x8000;
            }
        }
        break;
    case 2:
        if (e->anim_n == -1) {
            enemyClearDownFlags(e);
            e->mlv = 3;
            e->slv = 0;
        }
        break;
    }
    enARMCheckNearPlayer(e);
}
