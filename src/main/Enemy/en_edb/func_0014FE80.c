/* CFLAGS: -O2,p */
/* RODATA: 0x3C2240 */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckDamage(En *); s32 enEDBCheckDamage(En *); s32 enGetMode(void); void enSetTimer(En *, s32); s32 enReduceTimer(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(En *); f32 enGetPlayerDirection(En *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(En *); s32 enCheckPlayerCondition(En *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(En *, f32); void enAttackCheck(En *, u8); void enSetNewSize(En *, f32, f32, f32, f32); void enFlagSetCritical(En *); void enFlagResetCritical(En *); s32 enSetPath(En *, f32 *, f32 *);
void enEDBSetAnime(En *, s32); void enEDBSetAnimeForce(En *, s32); s32 enEDBGetNearMeat(En *); s32 enEDBCheckArriveCorner(En *); s32 enEDBCheckMark(En *, s32); void enEDBSetMark(En *, s32); s32 enEDBCheckAttackStart(En *, f32); void enEDBGetSpeed(En *); void enEDBGetHoldSpeed(En *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(En *); void enEDBAddAfford(En *); f32 enCheckPath(En *, f32 *, f32 *); void enEDBAutoRecovery(En *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(En *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
#define XDC (dp->pA0[0x3C])
#define XE0 (*(s8 *)&dp->comm)
#define XE1 (((s8 *)&dp->comm)[1])
#define XE2 (((s8 *)&dp->comm)[2])
#define XE3 (((s8 *)&dp->comm)[3])
#define XE4 (dp->pE4[0])
#define XA8 (*(s32 *)&dp->pA0[8])
#define X40 ((f32 *)&dp->p2C[0x14])
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; enSetNewSize(dp, a, b, c, d); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry)
void enFlagSetRotFloor(En *); void enResetDamage(En *); s32 enCheckSpray(En *); void enFlagSetLieDown(En *); s32 enCheckDeath(En *); void enSetBlur(); void enFlagResetMoved(En *); s32 enCheckAimedByHuman(En *); s32 enCheckInstantDeath(En *); void enemyCountKill(En *); void enAnimePause(En *); void enReduceHP(En *); void enSetHitBack(En *); s32 enCheckFinishedByHuman(En *); void enFlagResetRotFloor(En *); void enFlagResetLieDown(En *); void enFlagSetNoDamage(En *); void enFlagResetNoDamage(En *); void enAddHP(En *, f32); f32 shRandF(void); s32 enCalcTimer(s32);
#define XF(o) (*(f32 *)((s32)dp->scp + o))
#define X60 (((EnLOCAL_DATA *)dp)->hb_s)
static inline void vadd(register f32 *a, register f32 *b, register f32 *d) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
f32 enEDBGetWalkSpeed(En *); s32 enCheckPlayerWeapon();
#undef SPD
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#define MOVE(f) { f32 v = f(dp); f32 q = dp->scp->ry = dp->ang; shSinCosV_Scale(X40, q, v); }
void enEDBCtrlPunch(En *dp) {
    f32 vec[4];
    f32 d2;
    f32 d1;
    s32 t;

    if (enCheckDamage(dp)) {
        if (enEDBCheckDamage(dp)) {
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
            { f32 a = 200.0f; f32 b = 850.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#else
            { f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; enSetNewSize(dp, a, b, 750.0f, d); }
#endif
            ST(7, 0)
            return;
        }
        if (dp->sub != 3 && dp->sub != 4 && dp->dist > 750.0f && enCheckPlayerWeapon()) {
            SPD(200.0f)
            ST(5, 0)
            return;
        }
    }
    switch (dp->sub) {
    case 0:
        if (XE4 >= enEDBGetPunchLimit()) {
            ST(5, 0)
            return;
        }
        if (enEDBCheckAttackStart(dp, dp->scp->ry) == 3) {
            enEDBSetAnime(dp, 8);
            enAttackStart(dp);
            dp->sub = 3;
            break;
        }
        enInitPath(&dp->ang, dp->scp->ry);
        enSetTimer(dp, 300);
        if (enGetPlayerWeapon() != 8) {
            enEDBSetAnime(dp, 3);
            dp->sub++;
            break;
        }
        enEDBSetAnime(dp, 2);
        dp->sub = 2;
        break;
    case 1:
    case 2:
        if (enEDBCheckAttackStart(dp, dp->scp->ry) == 3) {
            if (enGetPlayerWeapon() == 8 && shRandF() > 0.2f * enGetMode()) {
                ST(1, 0)
                break;
            }
            enEDBSetAnime(dp, 8);
            SPD(250.0f)
            enAttackStart(dp);
            enFlagSetCritical(dp);
            dp->sub = 3;
        } else {
            enSetPath(dp, enemyGetTargetPos(dp), SPOS);
            enMoveAngle(&dp->ang, 0.05235987901687622f);
            if (dp->sub == 1) {
                MOVE(enEDBGetRunSpeed)
            } else {
                MOVE(enEDBGetWalkSpeed)
            }
        }
        if (enReduceTimer(dp) <= 0) {
            if (dp->u4 == 0) {
                ST(1, 0)
                break;
            }
            ST(5, 0)
            break;
        }
        if (enCalcAngleDifference(dp->scp->ry, enGetPlayerDirection(dp)) > 1.5707964f && XA8 < enCalcTimer(180)) {
            ST(5, 0)
        }
        break;
    case 3:
        enEDBGetSpeed(dp);
        enMoveAngleToPlayer(dp, 0.05235987901687622f);
        enAttackCheck(dp, V2001(0x3B, 0x35));
        if (dp->time != -1) {
            break;
        }
        SPD(200.0f)
        XE4++;
        enEDBAddAfford(dp);
        enFlagResetCritical(dp);
        if (XDC == 0) {
            enEDBSetAnime(dp, 9);
            enFlagSetCritical(dp);
            dp->sub = 4;
            break;
        }
        if (dp->u4 == 0) {
            ST(1, 0)
            break;
        }
        if (XE2 <= 0) {
            ST(3, 0)
            break;
        }
        dp->sub = 5;
        break;
    case 4:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        enFlagResetCritical(dp);
        if (dp->u4 == 0) {
            ST(1, 0)
            break;
        }
        if (XE2 <= 0) {
            ST(3, 0)
            break;
        }
        dp->sub = 5;
        if (enEDBCheckAttackStart(dp, dp->scp->ry) >= 2) {
            ST(5, 0)
        }
        break;
    case 5:
        enEDBGetSpeed(dp);
        shSinCosV_Scale(vec, 0.8726646304130554f + dp->scp->ry, 1000.0f);
        { f32 *q = SPOS; vadd(q, vec, vec); }
        d1 = enCheckPath(dp, vec, SPOS);
        shSinCosV_Scale(vec, dp->scp->ry - 0.8726646304130554f, 1000.0f);
        d2 = enCheckPath(dp, vec, SPOS);
        if (d1 < 0.0f && d2 < 0.0f) {
            if (TURN < 0.0f) {
                enEDBSetAnime(dp, 4);
            } else {
                enEDBSetAnime(dp, 5);
            }
        } else if (d1 < 0.0f) {
            enEDBSetAnime(dp, 4);
        } else if (d2 < 0.0f || d2 > d1) {
            enEDBSetAnime(dp, 5);
        } else {
            enEDBSetAnime(dp, 4);
        }
        enFlagSetCritical(dp);
        dp->sub++;
        break;
    case 6:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        enFlagResetCritical(dp);
        enInitPath(&dp->ang, dp->scp->ry);
        enEDBSetAnime(dp, 3);
        enSetTimer(dp, 300);
        dp->sub++;
        break;
    case 7:
        shSinCosV_Scale(vec, dp->scp->ry, 1000.0f);
        { f32 *q = SPOS; vadd(q, vec, vec); }
        enSetPath(dp, vec, SPOS);
        enMoveAngle(&dp->ang, 0.05235987901687622f);
        MOVE(enEDBGetRunSpeed)
        if (XF(0x16C) < 30.0f) {
            if (dp->dist > 1500.0f) {
                ST(2, 0)
                break;
            }
            if (enReduceTimer(dp) <= 0) {
                ST(3, 0)
            }
            break;
        }
        ST(5, 0)
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
        asm { nop }
#endif
        break;
    }
    enEDBAutoRecovery(dp);
}
