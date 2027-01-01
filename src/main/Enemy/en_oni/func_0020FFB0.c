/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enONICtrlEventChase (src/Enemy/en_oni.c, beta debug symbols) */
typedef struct {
    float x, y, z, w;
} V4;
extern float D_003744D0[][4];       /* check_point */
extern signed char D_003745B0[];
int func_001451B0(EnLOCAL_DATA *e);        /* enCheckDamage */
int func_00213170(EnLOCAL_DATA *e);
void func_00213F80(EnLOCAL_DATA *e);       /* enONISetSlowTime */
int func_00146B90(int t);         /* enCalcTimer */
void func_001453F0(EnLOCAL_DATA *e);       /* enResetDamage */
float *func_00145A50(void);
void func_00213A60(EnLOCAL_DATA *e, int m);
void func_00148680(float *p, float r);  /* enInitPath */
void func_00213D60(EnLOCAL_DATA *e);       /* enONIGetWalkSpeed */
float func_00146190(float *a, float *b);    /* enCalcDirection */
float func_00213F20(void);          /* enONIGetRotSpeed */
void func_00147170(float *p, float s);  /* enMoveAngle */
float *func_00145A10(EnLOCAL_DATA *e);
int func_00146750(EnLOCAL_DATA *e);
float *func_00145A70(void);
int func_001468A0(EnLOCAL_DATA *e);
void func_001755A0(float a, float s, void *p);  /* shSinCosV_Scale */
int func_00206950(void);            /* shGetDF */
int func_00145DF0(void);
float func_00148F60(EnLOCAL_DATA *e, float *a, float *b);  /* enCheckPath */
void func_00145690(EnLOCAL_DATA *e);       /* enAttackStart */
void func_00213E00(EnLOCAL_DATA *e);       /* enONIGetAttackSpeed */
int func_00144AD0(void);            /* enGetMode */
void func_001456D0(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
void func_00147230(EnLOCAL_DATA *e, float s);  /* enMoveAngleToPlayer */

void func_0020FFB0(EnLOCAL_DATA *dp) {
    float d2;
    float d1;
    register float q2;
    register float q1;
    register float *tpos;
    register float *cp;
    register float *mp;
    register float *cp2;
    register float *mp1;
    SubCharacter *m;

    if (func_001451B0(dp) != 0) {
        func_00213170(dp);
        func_00213F80(dp);
        if (dp->last_atk == 14 || dp->last_atk == 17) {
            dp->u.oni.timer2 = func_00146B90(600);
        }
        func_001453F0(dp);
        dp->u.oni.timer2 += (short)func_00146B90(90);
        if (dp->u.oni.timer2 < func_00146B90(180)) {
            dp->u.oni.timer2 = func_00146B90(180);
        }
        if (dp->u.oni.timer2 > func_00146B90(600)) {
            dp->u.oni.timer2 = func_00146B90(600);
        }
        tpos = func_00145A50();
        if (dp->slv != 3) {
            m = dp->scp;
            if (m->pos.x >= 16400.0f && m->pos.x <= 18400.0f && m->pos.z >= -256000.0f && m->pos.z <= -255200.0f
                && tpos[0] >= 16400.0f && tpos[2] >= -254800.0f) {
                func_00213A60(dp, 2);
                dp->slv = 3;
            }
        }
    }
    switch (dp->slv) {
    case 0:
        func_00213A60(dp, 1);
        func_00148680(&dp->path.angle, dp->scp->rot.y);
        dp->slv++;
    case 1:
        func_00213D60(dp);
        cp = D_003744D0[dp->u.oni.check];
        dp->path.markangle = func_00146190(cp, (float *)(V4 *)&dp->scp->pos);
        func_00147170(&dp->path.angle, func_00213F20());
        dp->scp->rot.y = dp->path.angle;
        tpos = func_00145A10(dp);
        mp1 = (float *)(V4 *)&dp->scp->pos;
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
            dp->u.oni.check++;
            if (dp->u.oni.warp != -1 && dp->u.oni.check > D_003745B0[dp->u.oni.warp]) {
                dp->u.oni.warp = -1;
            }
        }
        if (dp->u.oni.warp != -1 || (!(d2 <= 2500.0f) && func_00146750(dp) == 0)) {
            if (func_00145A70()[2] < -258400.0f) {
                func_00145A70();
                if (func_001468A0(dp) == 0) {
                    func_001755A0(dp->scp->rot.y, 1500.0f, (char *)&dp->vec);
                }
            } else {
                func_001755A0(dp->scp->rot.y, 4000.0f, (char *)&dp->vec);
            }
        } else if (dp->u.oni.check > 2 && func_001468A0(dp) == 0) {
            { float k = 1500.0f; func_001755A0(dp->scp->rot.y, k, (char *)&dp->vec); }
        }
        if ((dp->u.oni.timer2 -= (short)func_00206950()) < 0) {
            dp->u.oni.timer2 = 0;
        }
        if (dp->u.oni.timer2 == 0 && d2 < 750.0f && func_00145DF0() == 0 && func_00148F60(dp, tpos, (float *)(V4 *)&dp->scp->pos) < 0.0f) {
            func_00213A60(dp, 3);
            func_00145690(dp);
            dp->slv++;
        }
        break;
    case 2:
        func_00213E00(dp);
        switch (func_00144AD0()) {
        case 3:
            dp->anim_s = dp->anim_s * 3 / 2;
        case 2:
            if (func_001468A0(dp) == 0) {
                dp->anim_s *= 2;
            }
            break;
        }
        func_001456D0(dp, V2001(0x37, 0x31));
        func_00147230(dp, func_00213F20());
        if (func_001468A0(dp) == 0) {
            func_001755A0(dp->scp->rot.y, 1500.0f, (char *)&dp->vec);
            mp = (float *)(V4 *)&dp->scp->pos;
            cp2 = D_003744D0[dp->u.oni.check];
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
                dp->u.oni.check++;
                if (dp->u.oni.warp != -1 && dp->u.oni.check > D_003745B0[dp->u.oni.warp]) {
                    dp->u.oni.warp = -1;
                }
            }
        }
        if (dp->anim_n == -1) {
            if (!(dp->flag & 4)) {
                switch (func_00144AD0()) {
                case 0:
                    dp->u.oni.timer2 = func_00146B90(1800);
                    break;
                case 1:
                    dp->u.oni.timer2 = func_00146B90(960);
                    break;
                case 2:
                    dp->u.oni.timer2 = func_00146B90(540);
                    break;
                default:
                    dp->u.oni.timer2 = func_00146B90(120);
                    break;
                }
            }
            dp->slv = 0;
        }
        break;
    case 3:
        if ((dp->u.oni.timer2 -= (short)func_00206950()) < 0) {
            dp->u.oni.timer2 = 0;
        }
        if (dp->endurance == dp->endurance_max) {
            dp->slv = 0;
        }
        break;
    }
}
