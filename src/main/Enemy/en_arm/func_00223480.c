/* CFLAGS: -O2,p */
/* enARMCtrlDamage (src/Enemy/en_arm.c, beta debug symbols) */
#include "enemy_work.h"
void enReduceHP(EnLOCAL_DATA *e);             /* enReduceHP */
int enARMGetDamageMotion(EnLOCAL_DATA *e);              /* enARMGetDamageMotion */
void func_00223B40(EnLOCAL_DATA *e, int m);
int enCheckDamage(EnLOCAL_DATA *e);              /* enCheckDamage */
int enCheckDeath(EnLOCAL_DATA *e);              /* enCheckDeath */
void func_00223AD0(EnLOCAL_DATA *e, int m);
void fogEraseObj(long long id);       /* fogEraseObj */
void enFlagSetNoDamage(EnLOCAL_DATA *e);             /* enFlagSetNoDamage */
void enFlagResetMoved(EnLOCAL_DATA *e);             /* enFlagResetMoved */
void enFlagSetDead(EnLOCAL_DATA *e);             /* enFlagSetDead */
void func_001459D0(EnLOCAL_DATA *e);
void enSetTimer(EnLOCAL_DATA *e, int t);      /* enSetTimer */
void func_00146160(EnLOCAL_DATA *e);
void func_00223690(EnLOCAL_DATA *e);
extern EnLOCAL_DATA D_00588F10[];

void enARMCtrlDamage(EnLOCAL_DATA *e) {
    switch (e->slv) {
    case 0:
        enReduceHP(e);
        e->flag &= ~0x8000;
        func_00223B40(e, enARMGetDamageMotion(e));
        e->slv++;
        break;
    case 1:
        if (enCheckDamage(e) != 0) {
            enReduceHP(e);
        }
        if (e->anim_n == -1) {
            if (enCheckDeath(e) != 0) {
                if (e->anim == 6 || e->anim == 8 || e->anim == 9) {
                    func_00223AD0(e, 12);
                } else {
                    func_00223AD0(e, 13);
                }
                fogEraseObj((e - D_00588F10) + 10);
                enFlagSetNoDamage(e);
                enFlagResetMoved(e);
                enFlagSetDead(e);
                func_001459D0(e);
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
            func_00146160(e);
            e->mlv = 3;
            e->slv = 0;
        }
        break;
    }
    func_00223690(e);
}
