/* CFLAGS: -O2,p */
/* RODATA: 0x3C23B0 */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBSetDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enGetPlayerPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBAnimeSet(EnLOCAL_DATA *, s32); void enEDBAnimeReset(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCanSeePlayer(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define ST(a, s) dp->mlv = a; dp->slv = s;
void enFlagSetRotFloor(EnLOCAL_DATA *); void enResetDamage(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); void enFlagSetLieDown(EnLOCAL_DATA *); s32 enCheckDeath(EnLOCAL_DATA *); void enSetBlur(); void enFlagResetMoved(EnLOCAL_DATA *); s32 enCheckAimedByHuman(EnLOCAL_DATA *); s32 enCheckInstantDeath(EnLOCAL_DATA *); void enKillCountUp(EnLOCAL_DATA *); void enAnimePause(EnLOCAL_DATA *); void enReduceHP(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); s32 enCheckFinishedByHuman(EnLOCAL_DATA *); void enFlagResetRotFloor(EnLOCAL_DATA *); void enFlagResetLieDown(EnLOCAL_DATA *); void enFlagSetNoDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *); void enAddHP(EnLOCAL_DATA *, f32); f32 shRandF(void); s32 enCalcTimer(s32);
#define XF(o) (*(f32 *)((s32)dp->scp + o))
void enMKNSetDc(EnLOCAL_DATA *); void enMKNSetDownTime(EnLOCAL_DATA *); void enMKNAnimeSet(EnLOCAL_DATA *, s32); void enMKNAnimeReset(EnLOCAL_DATA *, s32); s32 enMKNCanSeePlayer(EnLOCAL_DATA *); extern s32 enLocalWork_Status;
#define DIE enKillCountUp(dp); ST(12, 0)
#define UP enAddHP(dp, 50.0f); enFlagResetRotFloor(dp); enFlagResetLieDown(dp); enFlagSetNoDamage(dp);
#define FALL enFlagResetMoved(dp); if (!enCheckAimedByHuman(dp) || enCheckInstantDeath(dp)) { DIE break; } enMKNSetDc(dp); dp->slv = 4; break;
static inline f32 itof(register s32 v) {
    register f32 x;
    asm {
        .set noreorder
        mtc1 v, x
        V2001(, nop)
        cvt.s.w x, x
        .set reorder
    }
    return x;
}
void enMKNCtrlDown(EnLOCAL_DATA *dp) {
    switch (dp->slv) {
    case 0:
        enResetDamage(dp);
        enFlagSetRotFloor(dp);
        enFlagSetLieDown(dp);
#if (defined(VERSION_2001)) && !defined(VERSION_SAIGO)
#ifdef VERSION_2001
        {
            f32 d = 200.0f;
            f32 a = 250.0f;
            enSetNewSize(dp, a, 200.0f, 100.0f, d);
        }
#else
        { f32 b = 200.0f; f32 d = 200.0f; f32 a = 250.0f; f32 c = 100.0f; enSetNewSize(dp, a, b, c, d); }
#endif
#else
        if (enLocalWork_Status & 0x10) {
            { f32 a = 150.0f; f32 b = 200.0f; f32 c = 100.0f; enSetNewSize(dp, a, b, c, 200.0f); }
        } else {
            { f32 b = 200.0f; f32 d = 200.0f; f32 a = 250.0f; f32 c = 100.0f; enSetNewSize(dp, a, b, c, d); }
        }
#endif
        if (enCheckDeath(dp)) {
            FALL
        }
        enMKNSetDownTime(dp);
        if (((SubCharacter *)dp->scp)->en_first_status == 3 || ((SubCharacter *)dp->scp)->en_first_status == 4) {
            dp->sound_wait += enCalcTimer(600);
        }
        dp->slv++;
        break;
    case 1:
        if (enCheckDamage(dp)) {
            enMKNAnimeReset(dp, dp->lie + 0x1A);
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckDeath(dp)) {
                FALL
            }
            dp->slv = 3;
            enSetTimer(dp, 90);
            break;
        }
        if (enReduceTimer(dp) <= 0 && !enCheckFinishedByHuman(dp)) {
            if (enGetMode() == 0) {
                enMKNAnimeSet(dp, dp->lie + 0x1A);
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                DIE
                break;
            }
            if (dp->sslv == 5) {
                dp->sound_wait += enCalcTimer(600);
                break;
            }
            enMKNAnimeSet(dp, dp->lie + 0x16);
            UP
#if (defined(VERSION_2001)) && !defined(VERSION_SAIGO)
            {
                f32 c = 750.0f;
                f32 a = 150.0f;
                enSetNewSize(dp, a, 800.0f, c, 750.0f);
            }
#else
            { f32 a = 150.0f; f32 c = 750.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#endif
            dp->slv = 2;
            break;
        }
        if (dp->flag & 0x2000) {
            if (dp->anim >= 0x18 && dp->anim < 0x1A) {
                if (100.0f * shRandF() > XF(0x16C)) {
                    enMKNAnimeReset(dp, dp->lie + 0x1A);
                    enAddHP(dp, 10.0f);
                }
            } else if (200.0f * shRandF() < 100.0f + XF(0x16C)) {
                enMKNAnimeSet(dp, dp->lie + 0x18);
            } else {
                enAddHP(dp, 10.0f);
            }
        }
        break;
    case 2:
        if (dp->anim_n == -1) {
            enResetDamage(dp);
            enFlagResetNoDamage(dp);
            if (enMKNCanSeePlayer(dp) <= 0) {
                ST(5, 0)
            } else {
                ST(6, 0)
            }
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
            if (enCheckInstantDeath(dp)) {
                DIE
                break;
            }
            enSetTimer(dp, 90);
            break;
        }
        if (0.0f == dp->hb_s && enReduceTimer(dp) <= 0) {
            if (enGetMode() == 0) {
                enMKNAnimeSet(dp, dp->lie + 0x1A);
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                DIE
                break;
            }
            if (dp->sslv == 5) {
                enSetTimer(dp, 600);
                dp->slv = 1;
                break;
            }
            if (enCheckFinishedByHuman(dp)) {
                dp->slv = 5;
                break;
            }
            enMKNAnimeSet(dp, dp->lie + 0x16);
            UP
#ifndef VERSION_2001
            { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#elif defined(VERSION_PAL)
            { f32 b = 800.0f; f32 c = 750.0f; f32 d = 750.0f; enSetNewSize(dp, 150.0f, b, c, d); }
#else
            
#ifdef VERSION_SAIGO
{ enSetNewSize(dp, 150.0f, 800.0f, 750.0f, 750.0f); }
#else
{ f32 a = 150.0f; f32 c = 750.0f; enSetNewSize(dp, a, 800.0f, c, 750.0f); }
#endif

#endif
            dp->slv = 2;
        }
        break;
    case 4:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                ST(12, 0)
                break;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            dp->hb_s *= itof(dp->u.mkn.dcm - dp->u.mkn.dc) / (dp->u.mkn.dcm + 1);
            if (++dp->u.mkn.dc >= dp->u.mkn.dcm || enCheckInstantDeath(dp)) {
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
            dp->slv = 3;
            break;
        }
        if (!enCheckFinishedByHuman(dp)) {
            enMKNAnimeSet(dp, dp->lie + 0x16);
            UP
#ifndef VERSION_2001
            { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#elif defined(VERSION_PAL)
#ifndef VERSION_2001
            { f32 c = 750.0f; f32 b = 800.0f; enSetNewSize(dp, 150.0f, b, c, 750.0f); }
#elif defined(VERSION_PAL)
            { f32 a = 150.0f; enSetNewSize(dp, a, 800.0f, 750.0f, 750.0f); }
#else
            { f32 c = 750.0f; f32 b = 800.0f; enSetNewSize(dp, 150.0f, b, c, 750.0f); }
#endif
#else
#ifndef VERSION_2001
            { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#elif defined(VERSION_PAL)
            { f32 a = 150.0f; f32 b = 800.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#else
            { f32 c = 750.0f; enSetNewSize(dp, 150.0f, 800.0f, c, 750.0f); }
#endif
#endif
            dp->slv = 2;
        }
        break;
    }
}
