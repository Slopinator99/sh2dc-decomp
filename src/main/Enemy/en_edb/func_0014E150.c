/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
/* RODATA: 0x3C21E0 */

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
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 d = 750.0f; f32 c = d; enSetNewSize(dp, a, b, d, c); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry)
#ifdef VERSION_2001
static inline f32 dxz(register En *a, register void *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0xC0(a)
        lwc1 f8, 0x20(b)
        lwc1 f9, 0xC8(a)
        lwc1 f10, 0x28(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
#else
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        .set reorder
    }
    return r;
}
#endif
typedef struct { s8 p0[0x30]; f32 pos[4]; } Pt; extern Pt D_002D2FB0[];
void enEDBCtrlHidden(En *dp) {
    f32 *npos;
    f32 a;

    if (enCheckDamage(dp) && enEDBCheckDamage(dp)) {
        ST(7, 0)
        return;
    }
    switch (dp->sub) {
    case 0:
        enEDBSetAnime(dp, 3);
        if (enEDBGetNearMeat(dp) == -1) {
            ST(3, 0)
            break;
        }
        enSetTimer(dp, 60);
        dp->sub++;
    case 1:
        if (dp->dist < 1000.0f) {
            ST(6, 0)
            break;
        }
        if (dxz(V2001((f32 *)&dp->pA0[0x20], dp), V2001(dp->scp->pos, dp->scp)) < 150.0f) {
            dp->sub = 3;
            break;
        }
#ifdef VERSION_2001
        enSetPath(dp, &((f32 *)dp)[0x30], (f32 *)((s8 *)dp->scp + 0x20));
#else
        enSetPath(dp, (f32 *)&dp->pA0[0x20], dp->scp->pos);
#endif
        if (enReduceTimer(dp) <= 0) {
            a = shAngleRegulate(dp->u28 - dp->scp->ry);
            if (a > 0.8726646304130554f) {
                enEDBSetAnime(dp, 4);
                dp->sub = 2;
                enFlagSetCritical(dp);
                break;
            }
            if (a < -0.8726646304130554f) {
                enEDBSetAnime(dp, 5);
                dp->sub = 2;
                enFlagSetCritical(dp);
                break;
            }
        }
        enMoveAngle(&dp->ang, 0.05235987901687622f);
        { f32 v = enEDBGetRunSpeed(dp); f32 q = dp->scp->ry = dp->ang; shSinCosV_Scale(X40, q, v); }
        break;
    case 2:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        enFlagResetCritical(dp);
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->ang, dp->scp->ry);
        enSetTimer(dp, 60);
        dp->sub = 1;
        break;
    case 3:
        enEDBAddAfford(dp);
        if (XDC == 0) {
            enEDBSetAnime(dp, 9);
            dp->sub = 4;
            break;
        }
        enEDBSetAnime(dp, 1);
        enSetTimer(dp, 600);
        dp->sub = 5;
        break;
    case 4:
        enEDBGetSpeed(dp);
        if (dp->time != -1) {
            break;
        }
        if (XDC == 0) {
            enEDBSetAnime(dp, 9);
            dp->sub = 4;
            break;
        }
        enEDBSetAnime(dp, 1);
        enSetTimer(dp, 600);
        dp->sub = 5;
        break;
    case 5:
        enEDBGetSpeed(dp);
        if (enGetMode() >= 3 && enGetPlayerWeapon(dp) == 3 && enCalcAngleDifference(enGetPlayerAngle(dp), enGetPlayerDirection(dp)) > 2.6179938316345215f) {
            ST(6, 0)
            break;
        }
        if (enReduceTimer(dp) <= 0) {
            if (enEDBGetNearMeat(dp) == -1) {
                ST(4, 0)
                break;
            }
            enEDBSetAnime(dp, 3);
            enSetTimer(dp, 60);
            dp->sub = 1;
            break;
        }
        switch (enEDBCheckAttackStart(dp, dp->scp->ry)) {
        case 3:
            ST(6, 0)
            break;
        case 2:
            ST(5, 0)
            break;
        case 0:
            if (dp->dist < 1500.0f) {
                if (enEDBGetNearMeat(dp) == -1) {
                    ST(3, 0)
                    break;
                }
                enEDBSetAnime(dp, 3);
                enSetTimer(dp, 60);
                dp->sub = 1;
                break;
            }
            if ((enCheckPlayerCondition(dp) & 3) == 3 && enCheckPath(dp, enemyGetTargetPos(dp), SPOS) < 0.0f) {
                dp->sub = 0;
                break;
            }
            npos = D_002D2FB0[(&dp->pA0[0x3D])[XE0] - 6].pos;
            if (enCalcAngleDifference(enCalcDirection(dp->scp->pos, npos), enCalcDirection(enemyGetTargetPos(dp), npos)) < 2.094395160675049f) {
                dp->sub = 0;
            }
            break;
        case 1:
            dp->u28 = enGetPlayerDirection(dp);
            dp->ang = dp->scp->ry;
            enMoveAngle(&dp->ang, 0.05235987901687622f);
            dp->scp->ry = dp->ang;
            break;
        }
        break;
    }
    enEDBAutoRecovery(dp);
}
