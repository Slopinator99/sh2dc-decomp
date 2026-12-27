/* CFLAGS: -O2,p */
#include "version.h"
/* enONICtrlAttack (src/Enemy/en_oni.c, beta debug symbols) */
typedef struct {
    char pad00[0x34];
    float rot;          /* 0x34 */
} Model;
typedef struct Enemy {
    char pad00[2];
    signed char x2;     /* 0x02 */
    signed char x3;     /* 0x03 */
    signed char x4;     /* 0x04 */
    char pad05[0xB];
    int x10;            /* 0x10 */
    int x14;            /* 0x14 */
    char pad18[8];
    Model *model;       /* 0x20 */
    char x24[0x78];     /* 0x24 */
    float x9C;          /* 0x9C */
    char padA0[0x24];
    short xC4;          /* 0xC4 */
    char padC6[2];
    struct Enemy *xC8;  /* 0xC8 */
} Enemy;
int func_001451B0(Enemy *e);        /* enCheckDamage */
int func_00213170(Enemy *e);
int func_00145B50(void);            /* enGetPlayerWeapon */
int func_001455E0(Enemy *e);        /* enCheckAimedByHuman */
int func_00144AD0(void);            /* enGetMode */
void func_00213A60(Enemy *e, int m);
short func_00146B90(int t);         /* enCalcTimer */
void func_00213AB0(Enemy *e, int m);
void func_00148680(float r, void *p);   /* enInitPath */
void func_00145F50(Enemy *e);       /* enFlagSetCritical */
void func_00145690(Enemy *e);       /* enAttackStart */
void func_001456D0(Enemy *e, int n);    /* enAttackCheck */
float func_00213F20(void);          /* enONIGetRotSpeed */
void func_00147230(Enemy *e, float s);  /* enMoveAngleToPlayer */
void func_00145F70(Enemy *e);       /* enFlagResetCritical */
int func_00213520(Enemy *e);
int func_00206950(void);          /* shGetDF */
void func_00213E00(Enemy *e);       /* enONIGetAttackSpeed */

void func_00211ED0(Enemy *e) {
    if (func_001451B0(e) != 0 && func_00213170(e) != 0) {
        return;
    }
    switch (e->x3) {
    case 0:
        if (e->x4 == 2 && func_00145B50() == 8 && func_001455E0(e) != 0) {
            if (func_00144AD0() >= 3) {
                e->x2 = 7;
                e->x3 = 0;
            } else {
                func_00213A60(e, 2);
                e->xC4 = func_00146B90(300);
                e->x3 = 2;
            }
            return;
        }
        func_00213AB0(e, 3);
        func_00148680(e->model->rot, e->x24);
        func_00145F50(e);
        func_00145690(e);
        e->x3++;
        break;
    case 1:
        func_001456D0(e, V2001(0x37, 0x31));
        if (func_00144AD0() >= 3 || e->x9C < 500.0f) {
            func_00147230(e, func_00213F20());
        }
        if (e->x14 == -1) {
            if (!(e->x10 & 4) && e->x4 == 1) {
                e->x4 = 0;
            }
            func_00145F70(e);
            if (e->x4 == 1) {
                e->x2 = 5;
                e->x3 = 0;
            } else if (e->x4 == 0) {
                e->x2 = 0;
                e->x3 = 0;
            } else {
                e->x2 = 1;
                e->x3 = 0;
                if (e->xC8 != 0 && func_00213520(e->xC8) >= 2) {
                    e->x2 = 4;
                    e->x3 = 0;
                }
            }
        }
        break;
    case 2:
        if ((e->xC4 -= (short)func_00206950()) <= 0) {
            e->x2 = 7;
            e->x3 = 0;
        } else if (func_001455E0(e) == 0) {
            e->x3 = 0;
        }
        return;
    }
    func_00213E00(e);
}
