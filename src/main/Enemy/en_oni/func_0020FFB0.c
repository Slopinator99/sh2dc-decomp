/* CFLAGS: -O2,p */
#include "version.h"
/* enONICtrlEventChase (src/Enemy/en_oni.c, beta debug symbols) */
typedef struct {
    float x, y, z, w;
} V4;
typedef struct {
    char pad00[0x20];
    V4 pos;             /* 0x20 */
    char pad30[4];
    float rot;          /* 0x34 */
} Model;
typedef struct Enemy {
    char pad00[3];
    signed char x3;     /* 0x03 */
    char pad04[4];
    signed char x8;     /* 0x08 */
    char pad09[3];
    short xC;           /* 0x0C */
    char pad0E[2];
    int x10;            /* 0x10 */
    int x14;            /* 0x14 */
    char pad18[8];
    Model *model;       /* 0x20 */
    float x24;          /* 0x24 */
    float x28;          /* 0x28 */
    char pad2C[0x14];
    char x40[0x10];     /* 0x40 */
    float x50;          /* 0x50 */
    float x54;          /* 0x54 */
    char pad58[0x69];
    signed char xC1;    /* 0xC1 */
    signed char xC2;    /* 0xC2 */
    char padC3;
    short xC4;          /* 0xC4 */
} Enemy;
extern float D_003744D0[][4];       /* check_point */
extern signed char D_003745B0[];
int func_001451B0(Enemy *e);        /* enCheckDamage */
int func_00213170(Enemy *e);
void func_00213F80(Enemy *e);       /* enONISetSlowTime */
int func_00146B90(int t);         /* enCalcTimer */
void func_001453F0(Enemy *e);       /* enResetDamage */
float *func_00145A50(void);
void func_00213A60(Enemy *e, int m);
void func_00148680(float *p, float r);  /* enInitPath */
void func_00213D60(Enemy *e);       /* enONIGetWalkSpeed */
float func_00146190(float *a, float *b);    /* enCalcDirection */
float func_00213F20(void);          /* enONIGetRotSpeed */
void func_00147170(float *p, float s);  /* enMoveAngle */
float *func_00145A10(Enemy *e);
int func_00146750(Enemy *e);
float *func_00145A70(void);
int func_001468A0(Enemy *e);
void func_001755A0(float a, float s, void *p);  /* shSinCosV_Scale */
int func_00206950(void);            /* shGetDF */
int func_00145DF0(void);
float func_00148F60(Enemy *e, float *a, float *b);  /* enCheckPath */
void func_00145690(Enemy *e);       /* enAttackStart */
void func_00213E00(Enemy *e);       /* enONIGetAttackSpeed */
int func_00144AD0(void);            /* enGetMode */
void func_001456D0(Enemy *e, int n);    /* enAttackCheck */
void func_00147230(Enemy *e, float s);  /* enMoveAngleToPlayer */

void func_0020FFB0(Enemy *dp) {
    float d2;
    float d1;
    register float q2;
    register float q1;
    register float *tpos;
    register float *cp;
    register float *mp;
    register float *cp2;
    register float *mp1;
    Model *m;

    if (func_001451B0(dp) != 0) {
        func_00213170(dp);
        func_00213F80(dp);
        if (dp->x8 == 14 || dp->x8 == 17) {
            dp->xC4 = func_00146B90(600);
        }
        func_001453F0(dp);
        dp->xC4 += (short)func_00146B90(90);
        if (dp->xC4 < func_00146B90(180)) {
            dp->xC4 = func_00146B90(180);
        }
        if (dp->xC4 > func_00146B90(600)) {
            dp->xC4 = func_00146B90(600);
        }
        tpos = func_00145A50();
        if (dp->x3 != 3) {
            m = dp->model;
            if (m->pos.x >= 16400.0f && m->pos.x <= 18400.0f && m->pos.z >= -256000.0f && m->pos.z <= -255200.0f
                && tpos[0] >= 16400.0f && tpos[2] >= -254800.0f) {
                func_00213A60(dp, 2);
                dp->x3 = 3;
            }
        }
    }
    switch (dp->x3) {
    case 0:
        func_00213A60(dp, 1);
        func_00148680(&dp->x24, dp->model->rot);
        dp->x3++;
    case 1:
        func_00213D60(dp);
        cp = D_003744D0[dp->xC1];
        dp->x28 = func_00146190(cp, (float *)&dp->model->pos);
        func_00147170(&dp->x24, func_00213F20());
        dp->model->rot = dp->x24;
        tpos = func_00145A10(dp);
        mp1 = (float *)&dp->model->pos;
        asm {
            ASM_NOREORDER
            lwc1 q2, 0(tpos)
            lwc1 f8, 0(mp1)
            lwc1 f9, 8(tpos)
            lwc1 f10, 8(mp1)
            sub.s q2, q2, f8
            sub.s f9, f9, f10
            mula.s q2, q2
            madd.s q2, f9, f9
            sqrt.s q2, q2
            ASM_REORDER
        }
        asm {
            ASM_NOREORDER
            lwc1 q1, 0(cp)
            lwc1 f9, 8(cp)
            sub.s q1, q1, f8
            sub.s f9, f9, f10
            mula.s q1, q1
            madd.s q1, f9, f9
            sqrt.s q1, q1
            ASM_REORDER
        }
        d2 = q2;
        d1 = q1;
        if (d1 < 250.0f) {
            dp->xC1++;
            if (dp->xC2 != -1 && dp->xC1 > D_003745B0[dp->xC2]) {
                dp->xC2 = -1;
            }
        }
        if (dp->xC2 != -1 || (!(d2 <= 2500.0f) && func_00146750(dp) == 0)) {
            if (func_00145A70()[2] < -258400.0f) {
                func_00145A70();
                if (func_001468A0(dp) == 0) {
                    func_001755A0(dp->model->rot, 1500.0f, dp->x40);
                }
            } else {
                func_001755A0(dp->model->rot, 4000.0f, dp->x40);
            }
        } else if (dp->xC1 > 2 && func_001468A0(dp) == 0) {
            { float k = 1500.0f; func_001755A0(dp->model->rot, k, dp->x40); }
        }
        if ((dp->xC4 -= (short)func_00206950()) < 0) {
            dp->xC4 = 0;
        }
        if (dp->xC4 == 0 && d2 < 750.0f && func_00145DF0() == 0 && func_00148F60(dp, tpos, (float *)&dp->model->pos) < 0.0f) {
            func_00213A60(dp, 3);
            func_00145690(dp);
            dp->x3++;
        }
        break;
    case 2:
        func_00213E00(dp);
        switch (func_00144AD0()) {
        case 3:
            dp->xC = dp->xC * 3 / 2;
        case 2:
            if (func_001468A0(dp) == 0) {
                dp->xC *= 2;
            }
            break;
        }
        func_001456D0(dp, V2001(0x37, 0x31));
        func_00147230(dp, func_00213F20());
        if (func_001468A0(dp) == 0) {
            func_001755A0(dp->model->rot, 1500.0f, dp->x40);
            mp = (float *)&dp->model->pos;
            cp2 = D_003744D0[dp->xC1];
            asm {
                ASM_NOREORDER
                lwc1 q1, 0(cp2)
                lwc1 f8, 0(mp)
                lwc1 f9, 8(cp2)
                lwc1 f10, 8(mp)
                sub.s q1, q1, f8
                sub.s f9, f9, f10
                mula.s q1, q1
                madd.s q1, f9, f9
                sqrt.s q1, q1
                ASM_REORDER
            }
            d1 = q1;
            if (d1 < 500.0f) {
                dp->xC1++;
                if (dp->xC2 != -1 && dp->xC1 > D_003745B0[dp->xC2]) {
                    dp->xC2 = -1;
                }
            }
        }
        if (dp->x14 == -1) {
            if (!(dp->x10 & 4)) {
                switch (func_00144AD0()) {
                case 0:
                    dp->xC4 = func_00146B90(1800);
                    break;
                case 1:
                    dp->xC4 = func_00146B90(960);
                    break;
                case 2:
                    dp->xC4 = func_00146B90(540);
                    break;
                default:
                    dp->xC4 = func_00146B90(120);
                    break;
                }
            }
            dp->x3 = 0;
        }
        break;
    case 3:
        if ((dp->xC4 -= (short)func_00206950()) < 0) {
            dp->xC4 = 0;
        }
        if (dp->x50 == dp->x54) {
            dp->x3 = 0;
        }
        break;
    }
}
