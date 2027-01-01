/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enONICtrlAttack (src/Enemy/en_oni.c, beta debug symbols) */
int func_001451B0(EnLOCAL_DATA *e);        /* enCheckDamage */
int func_00213170(EnLOCAL_DATA *e);
int func_00145B50(void);            /* enGetPlayerWeapon */
int func_001455E0(EnLOCAL_DATA *e);        /* enCheckAimedByHuman */
int func_00144AD0(void);            /* enGetMode */
void func_00213A60(EnLOCAL_DATA *e, int m);
short func_00146B90(int t);         /* enCalcTimer */
void func_00213AB0(EnLOCAL_DATA *e, int m);
void func_00148680(float r, void *p);   /* enInitPath */
void func_00145F50(EnLOCAL_DATA *e);       /* enFlagSetCritical */
void func_00145690(EnLOCAL_DATA *e);       /* enAttackStart */
void func_001456D0(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
float func_00213F20(void);          /* enONIGetRotSpeed */
void func_00147230(EnLOCAL_DATA *e, float s);  /* enMoveAngleToPlayer */
void func_00145F70(EnLOCAL_DATA *e);       /* enFlagResetCritical */
int func_00213520(EnLOCAL_DATA *e);
int func_00206950(void);          /* shGetDF */
void func_00213E00(EnLOCAL_DATA *e);       /* enONIGetAttackSpeed */

void func_00211ED0(EnLOCAL_DATA *e) {
    if (func_001451B0(e) != 0 && func_00213170(e) != 0) {
        return;
    }
    switch (e->slv) {
    case 0:
        if (e->sslv == 2 && func_00145B50() == 8 && func_001455E0(e) != 0) {
            if (func_00144AD0() >= 3) {
                e->mlv = 7;
                e->slv = 0;
            } else {
                func_00213A60(e, 2);
                e->u.oni.timer2 = func_00146B90(300);
                e->slv = 2;
            }
            return;
        }
        func_00213AB0(e, 3);
        func_00148680(e->scp->rot.y, (char *)&e->path);
        func_00145F50(e);
        func_00145690(e);
        e->slv++;
        break;
    case 1:
        func_001456D0(e, V2001(0x37, 0x31));
        if (func_00144AD0() >= 3 || e->p_dist < 500.0f) {
            func_00147230(e, func_00213F20());
        }
        if (e->anim_n == -1) {
            if (!(e->flag & 4) && e->sslv == 1) {
                e->sslv = 0;
            }
            func_00145F70(e);
            if (e->sslv == 1) {
                e->mlv = 5;
                e->slv = 0;
            } else if (e->sslv == 0) {
                e->mlv = 0;
                e->slv = 0;
            } else {
                e->mlv = 1;
                e->slv = 0;
                if (e->u.oni.other != 0 && func_00213520(e->u.oni.other) >= 2) {
                    e->mlv = 4;
                    e->slv = 0;
                }
            }
        }
        break;
    case 2:
        if ((e->u.oni.timer2 -= (short)func_00206950()) <= 0) {
            e->mlv = 7;
            e->slv = 0;
        } else if (func_001455E0(e) == 0) {
            e->slv = 0;
        }
        return;
    }
    func_00213E00(e);
}
