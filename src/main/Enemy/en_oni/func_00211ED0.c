/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enONICtrlAttack (src/Enemy/en_oni.c, beta debug symbols) */
int enCheckDamage(EnLOCAL_DATA *e);        /* enCheckDamage */
int enONICheckDamageResult(EnLOCAL_DATA *e);
int enGetPlayerWeapon(void);            /* enGetPlayerWeapon */
int enCheckAimedByHuman(EnLOCAL_DATA *e);        /* enCheckAimedByHuman */
int enGetMode(void);            /* enGetMode */
void enONISetAnime(EnLOCAL_DATA *e, int m);
short enCalcTimer(int t);         /* enCalcTimer */
void enONISetAnimeForce(EnLOCAL_DATA *e, int m);
void enInitPath(float r, void *p);   /* enInitPath */
void enFlagSetCritical(EnLOCAL_DATA *e);       /* enFlagSetCritical */
void enAttackStart(EnLOCAL_DATA *e);       /* enAttackStart */
void enAttackCheck(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
float enONIGetRotSpeed(void);          /* enONIGetRotSpeed */
void enMoveAngleToPlayer(EnLOCAL_DATA *e, float s);  /* enMoveAngleToPlayer */
void enFlagResetCritical(EnLOCAL_DATA *e);       /* enFlagResetCritical */
int enONICheckPlayer(EnLOCAL_DATA *e);
int shGetDF(void);          /* shGetDF */
void enONIGetAttackSpeed(EnLOCAL_DATA *e);       /* enONIGetAttackSpeed */

void enONICtrlAttack(EnLOCAL_DATA *e) {
    if (enCheckDamage(e) != 0 && enONICheckDamageResult(e) != 0) {
        return;
    }
    switch (e->slv) {
    case 0:
        if (e->sslv == 2 && enGetPlayerWeapon() == 8 && enCheckAimedByHuman(e) != 0) {
            if (enGetMode() >= 3) {
                e->mlv = 7;
                e->slv = 0;
            } else {
                enONISetAnime(e, 2);
                e->u.oni.timer2 = enCalcTimer(300);
                e->slv = 2;
            }
            return;
        }
        enONISetAnimeForce(e, 3);
        enInitPath(e->scp->rot.y, (char *)&e->path);
        enFlagSetCritical(e);
        enAttackStart(e);
        e->slv++;
        break;
    case 1:
        enAttackCheck(e, V2001(0x37, 0x31));
        if (enGetMode() >= 3 || e->p_dist < 500.0f) {
            enMoveAngleToPlayer(e, enONIGetRotSpeed());
        }
        if (e->anim_n == -1) {
            if (!(e->flag & 4) && e->sslv == 1) {
                e->sslv = 0;
            }
            enFlagResetCritical(e);
            if (e->sslv == 1) {
                e->mlv = 5;
                e->slv = 0;
            } else if (e->sslv == 0) {
                e->mlv = 0;
                e->slv = 0;
            } else {
                e->mlv = 1;
                e->slv = 0;
                if (e->u.oni.other != 0 && enONICheckPlayer(e->u.oni.other) >= 2) {
                    e->mlv = 4;
                    e->slv = 0;
                }
            }
        }
        break;
    case 2:
        if ((e->u.oni.timer2 -= (short)shGetDF()) <= 0) {
            e->mlv = 7;
            e->slv = 0;
        } else if (enCheckAimedByHuman(e) == 0) {
            e->slv = 0;
        }
        return;
    }
    enONIGetAttackSpeed(e);
}
