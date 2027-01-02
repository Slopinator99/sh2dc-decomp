/* CFLAGS: -O2,p */
/* enONICtrlWait20FFB0: a name of ours, the original name is not known */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "vector_types.h"
/* enONICtrlEventChase (src/Enemy/en_oni.c, beta debug symbols) */
extern float D_003744D0[][4];       /* check_point */
extern signed char D_003745B0[];
int enCheckDamage(EnLOCAL_DATA *e);        /* enCheckDamage */
int enONICheckDamageResult(EnLOCAL_DATA *e);
void enONISetSlowTime(EnLOCAL_DATA *e);       /* enONISetSlowTime */
int enCalcTimer(int t);         /* enCalcTimer */
void enResetDamage(EnLOCAL_DATA *e);       /* enResetDamage */
float *enemyGetPlayerPos(void);
void enONISetAnime(EnLOCAL_DATA *e, int m);
void enInitPath(float *p, float r);  /* enInitPath */
void enONIGetWalkSpeed(EnLOCAL_DATA *e);       /* enONIGetWalkSpeed */
float enCalcDirection(float *a, float *b);    /* enCalcDirection */
float enONIGetRotSpeed(void);          /* enONIGetRotSpeed */
void enMoveAngle(float *p, float s);  /* enMoveAngle */
float *enemyGetTargetPos(EnLOCAL_DATA *e);
int enemyIsOnScreen(EnLOCAL_DATA *e);
float *enemyGetMariaPos(void);
int enemyIsSeenByCamera(EnLOCAL_DATA *e);
void shSinCosV_Scale(float a, float s, void *p);  /* shSinCosV_Scale */
int shGetDF(void);            /* shGetDF */
int enemyIsPlayerOutOfBullets(void);
float enCheckPath(EnLOCAL_DATA *e, float *a, float *b);  /* enCheckPath */
void enAttackStart(EnLOCAL_DATA *e);       /* enAttackStart */
void enONIGetAttackSpeed(EnLOCAL_DATA *e);       /* enONIGetAttackSpeed */
int enGetMode(void);            /* enGetMode */
void enAttackCheck(EnLOCAL_DATA *e, int n);    /* enAttackCheck */
void enMoveAngleToPlayer(EnLOCAL_DATA *e, float s);  /* enMoveAngleToPlayer */

void enONICtrlWait20FFB0(EnLOCAL_DATA *dp) {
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

    if (enCheckDamage(dp) != 0) {
        enONICheckDamageResult(dp);
        enONISetSlowTime(dp);
        if (dp->last_atk == 14 || dp->last_atk == 17) {
            dp->u.oni.timer2 = enCalcTimer(600);
        }
        enResetDamage(dp);
        dp->u.oni.timer2 += (short)enCalcTimer(90);
        if (dp->u.oni.timer2 < enCalcTimer(180)) {
            dp->u.oni.timer2 = enCalcTimer(180);
        }
        if (dp->u.oni.timer2 > enCalcTimer(600)) {
            dp->u.oni.timer2 = enCalcTimer(600);
        }
        tpos = enemyGetPlayerPos();
        if (dp->slv != 3) {
            m = dp->scp;
            if (m->pos.x >= 16400.0f && m->pos.x <= 18400.0f && m->pos.z >= -256000.0f && m->pos.z <= -255200.0f
                && tpos[0] >= 16400.0f && tpos[2] >= -254800.0f) {
                enONISetAnime(dp, 2);
                dp->slv = 3;
            }
        }
    }
    switch (dp->slv) {
    case 0:
        enONISetAnime(dp, 1);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        dp->slv++;
    case 1:
        enONIGetWalkSpeed(dp);
        cp = D_003744D0[dp->u.oni.check];
        dp->path.markangle = enCalcDirection(cp, (float *)(Vec4Xyzw *)&dp->scp->pos);
        enMoveAngle(&dp->path.angle, enONIGetRotSpeed());
        dp->scp->rot.y = dp->path.angle;
        tpos = enemyGetTargetPos(dp);
        mp1 = (float *)(Vec4Xyzw *)&dp->scp->pos;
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
        if (dp->u.oni.warp != -1 || (!(d2 <= 2500.0f) && enemyIsOnScreen(dp) == 0)) {
            if (enemyGetMariaPos()[2] < -258400.0f) {
                enemyGetMariaPos();
                if (enemyIsSeenByCamera(dp) == 0) {
                    shSinCosV_Scale(dp->scp->rot.y, 1500.0f, (char *)&dp->vec);
                }
            } else {
                shSinCosV_Scale(dp->scp->rot.y, 4000.0f, (char *)&dp->vec);
            }
        } else if (dp->u.oni.check > 2 && enemyIsSeenByCamera(dp) == 0) {
            { float k = 1500.0f; shSinCosV_Scale(dp->scp->rot.y, k, (char *)&dp->vec); }
        }
        if ((dp->u.oni.timer2 -= (short)shGetDF()) < 0) {
            dp->u.oni.timer2 = 0;
        }
        if (dp->u.oni.timer2 == 0 && d2 < 750.0f && enemyIsPlayerOutOfBullets() == 0 && enCheckPath(dp, tpos, (float *)(Vec4Xyzw *)&dp->scp->pos) < 0.0f) {
            enONISetAnime(dp, 3);
            enAttackStart(dp);
            dp->slv++;
        }
        break;
    case 2:
        enONIGetAttackSpeed(dp);
        switch (enGetMode()) {
        case 3:
            dp->anim_s = dp->anim_s * 3 / 2;
        case 2:
            if (enemyIsSeenByCamera(dp) == 0) {
                dp->anim_s *= 2;
            }
            break;
        }
        enAttackCheck(dp, V2001(0x37, 0x31));
        enMoveAngleToPlayer(dp, enONIGetRotSpeed());
        if (enemyIsSeenByCamera(dp) == 0) {
            shSinCosV_Scale(dp->scp->rot.y, 1500.0f, (char *)&dp->vec);
            mp = (float *)(Vec4Xyzw *)&dp->scp->pos;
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
                switch (enGetMode()) {
                case 0:
                    dp->u.oni.timer2 = enCalcTimer(1800);
                    break;
                case 1:
                    dp->u.oni.timer2 = enCalcTimer(960);
                    break;
                case 2:
                    dp->u.oni.timer2 = enCalcTimer(540);
                    break;
                default:
                    dp->u.oni.timer2 = enCalcTimer(120);
                    break;
                }
            }
            dp->slv = 0;
        }
        break;
    case 3:
        if ((dp->u.oni.timer2 -= (short)shGetDF()) < 0) {
            dp->u.oni.timer2 = 0;
        }
        if (dp->endurance == dp->endurance_max) {
            dp->slv = 0;
        }
        break;
    }
}
