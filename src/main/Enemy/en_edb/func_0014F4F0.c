/* CFLAGS: -O2,p */
/* RODATA: 0x3C2220 */
#include "types.h"
#include "version.h"
#include "sub_character.h"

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
typedef struct { s8 p0[0x10]; s16 kind; } Ob; typedef struct { s32 type; s32 p4[3]; Ob *obj; } Hit; extern Hit D_0058B2F0;
#define SPE { f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; enSetNewSize(dp, a, b, c, d); }
#define XF(o) (*(f32 *)((s32)dp->scp + o))
static inline s32 full(Sc *s) {
    s32 r = ((SubCharacter *)s)->battle.hp == ((SubCharacter *)s)->battle.hp_max;

    return r;
}
void enEDBCtrlShoot(En *dp) {
    f32 d;
    s32 t;
    s32 u;

    if (enCheckDamage(dp) && enEDBCheckDamage(dp)) {
        SPD(200.0f)
        ST(7, 0)
        return;
    }
    switch (dp->sub) {
    case 0:
        if (XDC == 0) {
            enEDBSetAnime(dp, 9);
            dp->sub = 5;
            break;
        }
        if (!enEDBIsOnScreen(dp)) {
            enEDBSetAnime(dp, 1);
            enSetTimer(dp, 150);
            dp->sub = 6;
            break;
        }
        if (enCalcAngleDifference(dp->scp->ry, enGetPlayerDirection(dp)) > 1.5707964f && dp->u4 == 1 && XE4 < enEDBGetPunchLimit()) {
            ST(4, 0)
            break;
        }
        dp->sub++;
    case 1:
        d = TURN;
        if (d < -1.5707964f) {
            enEDBSetAnimeForce(dp, 5);
            dp->sub = 7;
            break;
        }
        if (d > 1.5707964f) {
            enEDBSetAnimeForce(dp, 4);
            dp->sub = 7;
            break;
        }
        enEDBAddAfford(dp);
        enEDBSetAnime(dp, 6);
        { f32 b = 850.0f; f32 c = 750.0f; f32 d = 750.0f; f32 a = 250.0f; enSetNewSize(dp, a, b, c, d); }
        enInitPath(&dp->ang, dp->scp->ry);
        enFlagSetCritical(dp);
        dp->sub++;
        break;
    case 2:
        enEDBGetHoldSpeed(dp);
        if (full(dp->scp) && enGetMode() < 3) {
            dp->uC /= 3;
        }
        enMoveAngleToPlayer(dp, enEDBGetAimingSpeed(dp));
        t = enEDBCheckAttackStart(dp, dp->scp->ry);
        if (t != 2 && dp->u4 != 0 && (D_0058B2F0.type != 3 || D_0058B2F0.obj->kind >= V2001S(0x12F, 0x12F, 0x12E))) {
            enFlagResetCritical(dp);
            SPD(200.0f)
            if (XE4 < 3) {
                ST(6, 0)
            } else {
                ST(4, 0)
            }
            return;
        }
        if (dp->time != -1) {
            break;
        }
        enEDBSetAnime(dp, 7);
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
        { f32 a = 200.0f; enSetNewSize(dp, a, 850.0f, 750.0f, 750.0f); }
#else
        { f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; enSetNewSize(dp, a, b, c, d); }
#endif
        enAttackStart(dp);
        XE4 = 0;
        XDC--;
        dp->sub++;
        break;
    case 3:
        enEDBGetSpeed(dp);
        enAttackCheck(dp, V2001(0x3A, 0x34));
        if (dp->time != -1) {
            break;
        }
        enEDBAddAfford(dp);
        enFlagResetCritical(dp);
        if (dp->u4 == 0) {
            ST(0, 0)
            break;
        }
        if (XE2 > 0 && XDC > 0 && enEDBIsOnScreen(dp) && enEDBCheckAttackStart(dp, dp->scp->ry) >= 2 && !(enCheckPlayerCondition(dp) & 1)) {
            enEDBSetAnime(dp, 6);
            { f32 b = 850.0f; f32 a = 250.0f; f32 c = 750.0f; f32 d = 750.0f; enSetNewSize(dp, a, b, c, d); }
            enFlagSetCritical(dp);
            enSetTimer(dp, 300);
            dp->sub++;
            break;
        }
        if (XF(0x16C) < 30.0f) {
            ST(2, 0)
        } else {
            ST(4, 0)
        }
        break;
    case 4:
        enEDBGetHoldSpeed(dp);
        enMoveAngleToPlayer(dp, enEDBGetAimingSpeed(dp));
        enReduceTimer(dp);
        u = enEDBCheckAttackStart(dp, dp->scp->ry);
        if (dp->time == -1) {
            if (XA8 > 0 && !(enCheckPlayerCondition(dp) & 2) && u != 3) {
                break;
            }
            SPD(200.0f)
            if (!enEDBIsOnScreen(dp)) {
                ST(6, 0)
                break;
            }
            enEDBSetAnime(dp, 7);
            enAttackStart(dp);
            XE4 = 0;
            XDC--;
            dp->sub = 3;
            break;
        }
        if (u == 0) {
            SPD(200.0f)
            if (XF(0x16C) < 30.0f) {
                ST(2, 0)
            } else {
                ST(4, 0)
                asm { nop }
            }
            enFlagResetCritical(dp);
        } else if (u == 3) {
            V2001A(SPD(200.0f), SPE)
            enFlagResetCritical(dp);
            ST(6, 0)
        }
        break;
    case 5:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        dp->sub = 1;
        break;
    case 6:
        enMoveAngleToPlayer(dp, 0.05235987901687622f);
        switch (enEDBCheckAttackStart(dp, dp->scp->ry)) {
        case 2:
            dp->sub = 1;
            break;
        case 3:
            ST(6, 0)
            break;
        default:
            if (enEDBIsOnScreen(dp)) {
                if (dp->u4 == 0) {
                    dp->sub = 1;
                    break;
                }
                ST(4, 0)
                break;
            }
            if (enReduceTimer(dp) <= 0) {
                dp->sub = 1;
            }
            break;
        }
        break;
    case 7:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        dp->sub = 1;
        break;
    }
    enEDBAutoRecovery(dp);
}
