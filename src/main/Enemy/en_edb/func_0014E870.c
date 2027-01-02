/* CFLAGS: -O2,p */
/* RODATA: 0x3C2200 */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckDamage(En *); s32 enEDBCheckDamage(En *); s32 enGetMode(void); void enSetTimer(En *, s32); s32 enReduceTimer(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(En *); f32 enGetPlayerDirection(En *); s32 enGetPlayerWeapon(En *); f32 enGetPlayerAngle(En *); s32 enCheckPlayerCondition(En *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(En *, f32); void enAttackCheck(En *, u8); void enSetNewSize(En *, f32, f32, f32, f32); void enFlagSetCritical(En *); void enFlagResetCritical(En *); s32 enSetPath(En *, f32 *, f32 *);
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
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry)
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline void vadd(register f32 *a, register f32 *b) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(b)
        .set reorder
    }
}
void enEDBCtrlEscape(En *dp) {
    f32 vec[4];
    f32 a;
    s32 t;

    if (enCheckDamage(dp) && enEDBCheckDamage(dp)) {
#ifdef VERSION_2001
        { f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; enSetNewSize(dp, a, b, 750.0f, d); }
#else
        SPD(200.0f)
#endif
        ST(7, 0)
        return;
    }
    switch (dp->sub) {
    case 0:
        a = TURN;
        if (a >= 0.0f && a < 1.5707964f) {
            enEDBSetAnime(dp, 5);
            dp->sub = 1;
            enFlagSetCritical(dp);
            break;
        }
        if (a <= 0.0f && a > -1.5707964f) {
            enEDBSetAnime(dp, 4);
            dp->sub = 1;
            enFlagSetCritical(dp);
            break;
        }
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->ang, dp->scp->ry);
        XE3 = 0;
        enSetTimer(dp, 60);
        dp->sub = 2;
        break;
    case 1:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        enFlagResetCritical(dp);
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->ang, dp->scp->ry);
        XE3 = 0;
        enSetTimer(dp, 60);
        dp->sub = 2;
        break;
    case 2:
        if ((t = enEDBCheckArriveCorner(dp)) != -1 && !enEDBCheckMark(dp, t)) {
            enEDBSetMark(dp, t);
            enEDBAddAfford(dp);
            if (XDC == 0) {
                enEDBSetAnime(dp, 9);
                dp->sub = 3;
                break;
            }
            dp->sub = 4;
            break;
        }
        shSinCosV_Scale(vec, dp->scp->ry, 1000.0f);
        { f32 *q = SPOS; f32 *w = vec; vadd(q, w); }
        if (enSetPath(dp, vec, SPOS)) {
            if (++XA8 > 10 && *(f32 *)&dp->p2C[0] < 500.0f) {
                if (absf(dp->scp->ry) < 1.5707964f) {
                    enEDBSetAnime(dp, 5);
                } else {
                    enEDBSetAnime(dp, 4);
                }
                dp->sub = 1;
                break;
            }
            *(s16 *)&dp->p2C[6] = 0;
        } else {
            XE3 = 0;
        }
        if (dp->dist < 1000.0f) {
            if (enReduceTimer(dp) <= 0) {
                ST(6, 0)
                break;
            }
        } else {
            enSetTimer(dp, 60);
        }
        enMoveAngle(&dp->ang, 0.05235987901687622f);
        { f32 v = enEDBGetRunSpeed(dp); f32 q = dp->scp->ry = dp->ang; shSinCosV_Scale(X40, q, v); }
        if (enEDBCheckAttackStart(dp, dp->scp->ry) >= 2) {
            ST(6, 0)
        }
        break;
    case 3:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        dp->sub++;
        break;
    case 4:
        enEDBGetSpeed(dp);
        if (enGetMode() < 2) {
            ST(2, 0)
            break;
        }
        if (TURN > 0.0f) {
            enEDBSetAnime(dp, 4);
        } else {
            enEDBSetAnime(dp, 5);
        }
        XE1 = 0;
        dp->sub++;
        break;
    case 5:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        if ((enCheckPlayerCondition(dp) & 7) == 3) {
            dp->sub = 0;
            break;
        }
        if (++XE1 < 3) {
            a = TURN;
            if (a > 0.8726646304130554f) {
                enEDBSetAnimeForce(dp, 4);
                break;
            }
            if (a < -0.8726646304130554f) {
                enEDBSetAnimeForce(dp, 5);
                break;
            }
        }
        enEDBSetAnime(dp, 6);
        SPD(250.0f)
        enInitPath(&dp->ang, dp->scp->ry);
        enSetTimer(dp, enGetMode() * 60 + 180);
        dp->sub++;
        break;
    case 6:
        enEDBGetHoldSpeed(dp);
        t = enEDBCheckAttackStart(dp, dp->scp->ry);
        if (t == 3) {
            SPD(200.0f)
            ST(6, 0)
            break;
        }
        if (enReduceTimer(dp) <= 0 || dp->dist < 1500.0f) {
            XE2 = enEDBGetDefAfford();
            SPD(200.0f)
            if (t > 0) {
                ST(6, 0)
            } else {
                ST(4, 0)
            }
            break;
        }
        if (dp->time == -1) {
            if (t >= 2 || (enCheckPlayerCondition(dp) & 3) == 3) {
                ST(5, 0)
                break;
            }
        }
        dp->u28 = enGetPlayerDirection(dp);
        enMoveAngle(&dp->ang, enEDBGetAimingSpeed());
        dp->scp->ry = dp->ang;
        break;
    }
    enEDBAutoRecovery(dp);
}
