/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
/* RODATA: 0x3C23D0 */

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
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
#define X60 dp->x60
void enNSESetDc(En *); void enNSESetDownTime(En *); void enNSESetAnimeForce(En *, s32); void enNSESetAnime(En *, s32);
#define N0 (dp->pA0[0x2A])
#define N1 (dp->pA0[0x2B])
#define DIE enemyCountKill(dp); ST(7, 0)
#define UP enAddHP(dp, 50.0f); enFlagResetRotFloor(dp); enFlagResetLieDown(dp); enFlagSetNoDamage(dp);
#define FALL enFlagResetMoved(dp); if (!enCheckAimedByHuman(dp) || enCheckInstantDeath(dp)) { DIE break; } enNSESetDc(dp); dp->sub = 4; break;
static inline f32 itof(register s32 v) {
    register f32 x;
    asm {
        ASM_NOREORDER
        mtc1 v, x
        cvt.s.w x, x
        ASM_REORDER
    }
    return x;
}
void enNSECtrlDown(En *dp) {
    switch (dp->sub) {
    case 0:
        enFlagSetRotFloor(dp);
        enResetDamage(dp);
        enFlagSetLieDown(dp);
        { f32 b = 200.0f; f32 d = 200.0f; f32 a = 200.0f; f32 c = 100.0f; enSetNewSize(dp, a, b, c, d); }
        dp->flags |= 0x400;
        if (enCheckDeath(dp)) {
            FALL
        }
        enNSESetDownTime(dp);
        if (((SubCharacter *)dp->scp)->en_first_status == 3 || ((SubCharacter *)dp->scp)->en_first_status == 4) {
            XA8 += enCalcTimer(600);
        }
        dp->sub++;
        break;
    case 1:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enAnimePause(dp);
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckDeath(dp)) {
                FALL
            }
            dp->sub = 3;
            enSetTimer(dp, 90);
            break;
        }
        if (enReduceTimer(dp) <= 0 && !enCheckFinishedByHuman(dp)) {
            if (enGetMode() == 0) {
                enNSESetAnimeForce(dp, dp->u6 + 0x1A);
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                DIE
                break;
            }
            if (dp->u4 == 1) {
                XA8 += enCalcTimer(600);
                break;
            }
            enNSESetAnime(dp, dp->u6 + 0x16);
            UP
            { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
            dp->flags &= ~0x400;
            dp->sub = 2;
            break;
        }
        if (dp->flags & 0x2000) {
            if (dp->u9 >= 0x18 && dp->u9 < 0x1A) {
                if (200.0f * shRandF() < 100.0f - XF(0x16C)) {
                    enAnimePause(dp);
                    enAddHP(dp, 10.0f);
                }
            } else if (300.0f * shRandF() < 200.0f + XF(0x16C)) {
                enNSESetAnime(dp, dp->u6 + 0x18);
            } else {
                enAddHP(dp, 10.0f);
            }
        }
        break;
    case 2:
        if (dp->time == -1) {
            enResetDamage(dp);
            enFlagResetNoDamage(dp);
            ST(1, 0)
        }
        break;
    case 3:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckDeath(dp)) {
                FALL
            }
            enSetTimer(dp, 90);
            break;
        }
        if (0.0f == X60 && enReduceTimer(dp) <= 0) {
            if (enGetMode() == 0) {
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                DIE
                break;
            }
            if (dp->u4 == 1) {
                enSetTimer(dp, 600);
                dp->sub = 1;
                break;
            }
            if (enCheckFinishedByHuman(dp)) {
                dp->sub = 5;
                break;
            }
            enNSESetAnime(dp, dp->u6 + 0x16);
            UP
            { f32 c = 750.0f; f32 d = 750.0f; f32 a = 150.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, c, d); }
            dp->flags &= ~0x400;
            dp->sub = 2;
        }
        break;
    case 4:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                ST(7, 0)
                break;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            X60 *= itof(N1 - N0) / (N1 + 1);
            if (++N0 >= N1 || enCheckInstantDeath(dp)) {
                DIE
                break;
            }
            enSetTimer(dp, 200);
            break;
        }
        if (enReduceTimer(dp) <= 0) {
            DIE
        }
        break;
    case 5:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckDeath(dp)) {
                FALL
            }
            enSetTimer(dp, 90);
            dp->sub = 3;
            break;
        }
        if (!enCheckFinishedByHuman(dp)) {
            enNSESetAnime(dp, dp->u6 + 0x16);
            UP
            { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
            dp->flags &= ~0x400;
            dp->sub = 2;
        }
        break;
    }
}
