/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* RODATA: 0x3C2260 */

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckSpray(En *); f32 enReduceHP(En *); s32 enCheckDamage(En *); void enSetHitBack(En *); s32 enGetMode(); void enSetCommunication(s32, s32, f32 *, s32, f32); s32 enCheckDeath(En *); s32 enCheckInstantDeath(En *); void enemyCountKill(En *); void enSetTimer(En *, s32); s32 enReduceTimer(En *); s32 enCheckFinishedByHuman(En *); void enAnimeRestart(En *); void enAnimePause(En *); void enAddHP(En *, f32); s32 enCheckFloor(f32 *); void enFlagSetRotFloor(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(En *); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(En *, f32); void enAttackCheck(En *, u8); void enemyClearBloodPools(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
void enResetDamage(En *); void enEDBSetAnime(En *, s32); s32 enEDBCheckAttackStart(En *, f32); void enEDBGetSpeed(En *); void enEDBGetHoldSpeed(En *); f32 enEDBGetAimingSpeed(En *); f32 enCheckPath(En *, f32 *, f32 *); void enEDBAutoRecovery(En *); extern f32 D_002D2F40[]; extern s32 D_011377DC;
#define XDC (dp->pA0[0x3C])
void enEDBCtrlEscape2(En *dp) {
    s32 t;

    if (enCheckDamage(dp)) {
        if (enCheckSpray(dp)) {
            enReduceHP(dp);
        } else {
            {
                En * h0 = dp;
                enResetDamage(h0);
            }
        }
    }
    switch (dp->sub) {
    case 0:
        dp->u5 = 4;
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->ang, dp->scp->ry);
        enSetTimer(dp, 60);
        dp->sub++;
        break;
    case 1:
        if (enReduceTimer(dp) <= 0) {
            if (enEDBCheckAttackStart(dp, dp->scp->ry) == 3) {
                enEDBSetAnime(dp, 8);
                enAttackStart(dp);
                dp->sub = 2;
                break;
            }
        }
        dp->u28 = enCalcDirection(D_002D2F40, SPOS);
        if (dxz(D_002D2F40, enemyGetTargetPos(dp)) < 350.0f) {
            if (dp->dist < 550.0f && enGetMode(dp) >= 2) {
                enEDBSetAnime(dp, 8);
                enAttackStart(dp);
                dp->sub = 2;
                break;
            }
        } else if (dxz(D_002D2F40, dp->scp->pos) < 500.0f && absf(enCalcAngleDifference(dp->scp->ry, dp->u28)) < 1.5707964f) {
            enemyClearBloodPools();
            D_011377DC |= 0x200000;
        }
        enMoveAngle(&dp->ang, 0.05235988f);
        { f32 a = dp->scp->ry = dp->ang; f32 v = 1400.0f; shSinCosV_Scale((f32 *)&dp->p2C[0x14], a, v); }
        break;
    case 2:
        enEDBGetSpeed(dp);
        enMoveAngleToPlayer(dp, 0.05235988f);
        enAttackCheck(dp, V2001(0x3B, 0x35));
        if (dp->time != -1) {
            break;
        }
        t = enEDBCheckAttackStart(dp, dp->scp->ry);
        if (t == 3) {
            dp->sub = 0;
            break;
        }
        if (t == 2) {
            if (XDC) {
                enEDBSetAnime(dp, 6);
                dp->sub = 4;
                break;
            }
            enEDBSetAnime(dp, 9);
            dp->sub = 3;
            break;
        }
        enEDBSetAnime(dp, 3);
        dp->sub = 1;
        break;
    case 3:
        if (dp->time != -1) {
            break;
        }
        enEDBSetAnime(dp, 3);
        dp->sub = 1;
        break;
    case 4:
        enEDBGetHoldSpeed(dp);
        enMoveAngleToPlayer(dp, enEDBGetAimingSpeed(dp));
        if (dp->time != -1) {
            break;
        }
        enSetTimer(dp, 60);
        dp->sub++;
        break;
    case 5:
        if (enCheckPath(dp, D_002D2F40, SPOS) < 0.0f) {
            enEDBSetAnime(dp, 3);
            dp->sub = 1;
            break;
        }
        if (enReduceTimer(dp) > 0) {
            break;
        }
        enEDBSetAnime(dp, 7);
        enAttackStart(dp);
        XDC--;
        dp->sub++;
        break;
    case 6:
        enEDBGetSpeed(dp);
        enAttackCheck(dp, V2001(0x3A, 0x34));
        if (dp->time != -1) {
            break;
        }
        enEDBSetAnime(dp, 3);
        dp->sub = 1;
        break;
    }
    enEDBAutoRecovery(dp);
}
