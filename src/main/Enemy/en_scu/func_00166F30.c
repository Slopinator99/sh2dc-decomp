/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"
/* RODATA: 0x3C24B0 */

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x30]; f32 xD0[4]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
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
#ifdef VERSION_2001
static inline f32 dxz(register En *a, register void *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0xD0(a)
        lwc1 f8, 0x20(b)
        lwc1 f9, 0xD8(a)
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
#ifdef VERSION_2001
static inline f32 dist3(register void *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0x20(a)
        lwc1 f8, 0(b)
        lwc1 f9, 0x24(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 0x28(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
#else
static inline f32 dist3(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        .set reorder
    }
    return r;
}
#endif
f32 shGetDT(void); void enSCUSetAnime(En *, s32); s32 enSCUUpdateSight(En *); f32 shSway1f(f32, f32); void enSCUSoundCrawlInit(En *); void enSCUSoundCrawl(En *); s32 enSCUCheckCeiling(En *); s32 enemyGetFloorLimit(En *); s32 enemyIsOnScreen(En *); s32 enSCUCheckAmbushBox(En *); f32 enSCUGetRotSpeed(); f32 enSCUGetCrawlSpeed(En *); void enSCUAutoRecovery(En *); extern s32 D_0058B2DC;
static inline void vadd(register f32 *b, register f32 *d, register f32 *a) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        .set reorder
    }
    return r;
}
#define XD0 dp->xD0
#define E8 (*(f32 *)&dp->pE4[4])
#define SA (*(s8 *)&dp->uA)
#define TM(v) { f32 r = rr(-0.5f, 0.5f); f32 q = 1.0f + r; enSetTimer(dp, ftoi(v * q)); }
#define DEAD XF(0x16C) = 0.0f; XF(0x164) = 0.0f; enemyCountKill(dp); ST(11, 0)
#define TMU(v) { f32 y_ = 0.5f; f32 r = shSway1f(-0.5f, y_); f32 q = 1.0f + r; enSetTimer(dp, ftoi(v * q)); }
#define AIM { f32 r = rr(-1.5707964f, 0.5f); f32 t = dp->scp->ry + r; f32 k = 1000.0f; shSinCosV_Scale(vec, t, k); } { f32 *q = SPOS; f32 *w = XD0; f32 *e = vec; vadd(e, w, q); }
#define HURT if (enGetMode() == 0 && !(dp->u4 & 8)) { E8 -= shGetDT(); }
static inline f32 rr(f32 a, f32 b) {
    f32 x = a;
    f32 y = b;
    return shSway1f(x, y);
}
void enSCUCtrlCrawl(En *dp) {
    s32 t;
    f32 vec[4];

    if (enCheckDamage(dp)) {
        if (dp->sub == 2 || dp->sub <= 0) {
            enResetDamage(dp);
        } else if (enCheckSpray(dp)) {
            enReduceHP(dp);
            enSCUSetAnime(dp, 0x18);
            enSetTimer(dp, 180);
            dp->sub = 6;
        } else {
            dp->u4 &= ~8;
            enReduceHP(dp);
            enSCUSetAnime(dp, 0x1A);
            enSetHitBack(dp);
            if (enCheckInstantDeath(dp)) {
                enemyCountKill(dp);
                ST(11, 0)
                return;
            }
            dp->sub = 5;
            enSetTimer(dp, 10);
        }
    }
    t = enSCUUpdateSight(dp);
    switch (dp->sub) {
    case -1:
        enFlagSetNoDamage(dp);
        enSCUSetAnime(dp, 0x1D);
#if (defined(VERSION_2001)) && !defined(VERSION_SAIGO)
        { f32 a = 225.0f; f32 b = 200.0f; f32 c = 100.0f; enSetNewSize(dp, a, b, c, 200.0f); }
#else
        if (!(D_0058B2DC & 4) && ((SubCharacter *)dp->scp)->en_first_status != 6) {
            { f32 a = 225.0f; f32 b = 200.0f; f32 c = 100.0f; enSetNewSize(dp, a, b, c, 200.0f); }
        } else {
            { f32 a = 150.0f; f32 c = 100.0f; f32 b = 200.0f; enSetNewSize(dp, a, b, c, 200.0f); }
        }
#endif
        dp->sub--;
        break;
    case -2:
        if (dp->time == -1) {
            dp->sub = 0;
        }
        break;
    case 0:
        enSCUSetAnime(dp, 0x1C);
        if (!(dp->u4 & 0x10) && ((EnLOCAL_DATA *)dp)->endurance < ((EnLOCAL_DATA *)dp)->endurance_max) {
            enFlagSetLieDown(dp);
        } else {
            enFlagResetLieDown(dp);
        }
        enFlagResetNoDamage(dp);
        enFlagSetRotFloor(dp);
        enInitPath(&dp->ang, dp->scp->ry);
        enAttackStart(dp);
        AIM
        dp->u6 = 0;
        enSCUSoundCrawlInit(dp);
        TM(180.0f)
        if (enGetMode() <= 1) {
            dp->flags |= 0x200;
        }
        dp->sub++;
    case 1:
        if (enGetMode() >= 2) {
            enAttackCheck(dp, V2001N(0x2B, 0x25));
            if (!(dp->flags & 4)) {
                enAttackStart(dp);
                dp->flags |= 0x200;
            }
        } else if (enGetMode() == 0 && !(dp->u4 & V2001N(0x18, V2001S(0x18, 0x18, 8)))) {
            E8 -= shGetDT();
        }
        enSCUSoundCrawl(dp);
        if (dxz(V2001(XD0, dp), V2001(dp->scp->pos, dp->scp)) < 400.0f || shRandF() < 0.002f) {
            AIM
        }
        if (enCheckFinishedByHuman(dp) && dp->dist < 1000.0f) {
            SA = 0;
            enAnimePause(dp);
            TM(180.0f)
            dp->sub = 3;
            break;
        }
        if (enReduceTimer(dp) <= 0) {
            if ((dp->u4 & 0x10) V2001N(&& !(dp->u4 & 0x20), ) && dp->dist < 2000.0f && !enSCUCheckCeiling(dp) && (!enemyGetFloorLimit(dp) || enemyIsOnScreen(dp))) {
                if (enemyGetFloorLimit(dp)) {
                    *(s32 *)&dp->pE4[0] = 0;
                    enSCUSoundCrawl(dp);
                }
                enSCUSetAnime(dp, 0x16);
                dp->u4 &= ~0x18;
                enFlagResetRotFloor(dp);
                enFlagResetLieDown(dp);
                enFlagSetNoDamage(dp);
                { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
                dp->sub = 2;
                break;
            }
            if ((t == 3 || shRandF() < 0.02f || enSCUCheckAmbushBox(dp)) && !(dp->u4 & 0x10) V2001N(&& !(dp->u4 & 0x20), ) && dp->u4 != -1 && !enSCUCheckCeiling(dp)) {
                if (E8 <= 0.0f) {
                    enSCUSetAnime(dp, 0x1A);
                    DEAD
                    break;
                }
                enSCUSetAnime(dp, 0x16);
                enFlagResetRotFloor(dp);
                enFlagResetLieDown(dp);
                enFlagSetNoDamage(dp);
                { SAIGO(V2001S(f32 b = 800.0f; f32 a = 150.0f, f32 a = 150.0f; f32 b = 800.0f, f32 b = 800.0f; f32 a = 150.0f), f32 a = 150.0f; f32 b = 800.0f); f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
                enAddHP(dp, 10.0f);
                dp->sub = 2;
                break;
            }
            if (shRandF() < 0.1f) {
                enSCUSetAnime(dp, 0x18);
                SAIGO(TM, TMU)(180.0f)
                dp->sub = 4;
                break;
            }
            if (E8 <= 0.0f) {
                enSCUSetAnime(dp, 0x1A);
                DEAD
                break;
            }
            SA = 0;
            enAnimePause(dp);
            TM(180.0f)
            dp->sub = 3;
            enAddHP(dp, 10.0f);
            break;
        }
        if (!(dp->flags & 0x200) && dist3(V2001(dp->scp->pos, dp->scp), enemyGetTargetPos(dp)) < 600.0f) {
            dp->u28 = enGetPlayerDirection(dp);
        } else if (enSetPath(dp, XD0, SPOS)) {
            shSinCosV_Scale(vec, dp->u28, 1000.0f);
            { f32 *q = SPOS; f32 *w = XD0; f32 *e = vec; vadd(e, w, q); }
            *(s16 *)&dp->p2C[6] = 0;
        }
        enMoveAngle(&dp->ang, enSCUGetRotSpeed());
        { f32 v = enSCUGetCrawlSpeed(dp); f32 q = dp->scp->ry = dp->ang; shSinCosV_Scale(X40, q, v); }
        break;
    case 2:
        if (dp->time == -1) {
            enResetDamage(dp);
            enFlagResetNoDamage(dp);
            if (enSCUUpdateSight(dp) <= 0) {
                ST(1, 0)
            } else {
                ST(2, 0)
#ifndef VERSION_SAIGO
                asm { nop }
#endif
            }
            dp->flags &= ~0x200;
        }
        break;
    case 3:
        HURT
        if (enReduceTimer(dp) <= 0 && !enCheckFinishedByHuman(dp)) {
            if ((t >= 2 || XF(0x164) == XF(0x168)) && dp->u4 != -1 && !(dp->u4 & 0x10) V2001N(&& !(dp->u4 & 0x20), ) && !enSCUCheckCeiling(dp)) {
                dp->u4 &= ~8;
                if (enCheckFinishedByHuman(dp)) {
                    break;
                }
                if (enGetMode() == 0) {
                    enSCUSetAnime(dp, 0x1A);
                    DEAD
                    break;
                }
                enSCUSetAnime(dp, 0x16);
                enFlagResetRotFloor(dp);
                enFlagSetNoDamage(dp);
                enFlagResetLieDown(dp);
#ifdef VERSION_SAIGO
                { f32 c = 750.0f; f32 a = 150.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#elif defined(VERSION_2001) && !defined(VERSION_PAL)
                { f32 a = 150.0f; f32 d = 750.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, 750.0f, d); }
#else
                { V2001(f32 b = 800.0f; f32 c = 750.0f; f32 a = 150.0f, f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f); enSetNewSize(dp, a, b, c, 750.0f); }
#endif
                enAddHP(dp, 10.0f);
                dp->sub = 2;
                break;
            }
            if (shRandF() < 0.1f) {
                enSCUSetAnime(dp, 0x18);
                TM(120.0f)
                dp->sub = 4;
                break;
            }
            dp->sub = 0;
        }
        break;
    case 4:
        HURT
        if (enReduceTimer(dp) <= 0) {
            enAddHP(dp, 10.0f);
            if (100.0f * shRandF() < XF(0x16C) && !enCheckFinishedByHuman(dp)) {
                dp->sub = 0;
                break;
            }
            enSCUSetAnime(dp, 0x1A);
            if (E8 <= 0.0f) {
                DEAD
                break;
            }
            V2001S(TM(180.0f), TM(180.0f), TMU(180.0f))
            dp->sub = 3;
        }
        break;
    case 5:
        if (0.0f == dp->x60 && enReduceTimer(dp) <= 0) {
            if (enGetMode() == 0) {
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
            }
            ST(10, 0)
            dp->flags &= ~0x200;
        }
        break;
    case 6:
        if (enReduceTimer(dp) <= 0) {
            enSCUSetAnime(dp, 0x1A);
            TM(180.0f)
            dp->sub = 3;
        }
        break;
    }
    enSCUAutoRecovery(dp);
}
