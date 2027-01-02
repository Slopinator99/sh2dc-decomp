/* CFLAGS: -O2,p */
/* RODATA: 0x3C2240 */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS ((f32 *)&dp->scp->pos)
#define ST(a, s) dp->mlv = a; dp->slv = s;
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; enSetNewSize(dp, a, b, c, d); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->rot.y)
void enFlagSetRotFloor(EnLOCAL_DATA *); void enResetDamage(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); void enFlagSetLieDown(EnLOCAL_DATA *); s32 enCheckDeath(EnLOCAL_DATA *); void enSetBlur(); void enFlagResetMoved(EnLOCAL_DATA *); s32 enCheckAimedByHuman(EnLOCAL_DATA *); s32 enCheckInstantDeath(EnLOCAL_DATA *); void enemyCountKill(EnLOCAL_DATA *); void enAnimePause(EnLOCAL_DATA *); void enReduceHP(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); s32 enCheckFinishedByHuman(EnLOCAL_DATA *); void enFlagResetRotFloor(EnLOCAL_DATA *); void enFlagResetLieDown(EnLOCAL_DATA *); void enFlagSetNoDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *); void enAddHP(EnLOCAL_DATA *, f32); f32 shRandF(void); s32 enCalcTimer(s32);
#define XF(o) (*(f32 *)((s32)dp->scp + o))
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
f32 enEDBGetWalkSpeed(EnLOCAL_DATA *); s32 enCheckPlayerWeapon();
#undef SPD
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#define MOVE(f) { f32 v = f(dp); f32 q = dp->scp->rot.y = dp->path.angle; shSinCosV_Scale(dp->vec, q, v); }
void enEDBCtrlPunch(EnLOCAL_DATA *dp) {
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
        if (dp->slv != 3 && dp->slv != 4 && dp->p_dist > 750.0f && enCheckPlayerWeapon()) {
            SPD(200.0f)
            ST(5, 0)
            return;
        }
    }
    switch (dp->slv) {
    case 0:
        if (dp->u.edb.pcount >= enEDBGetPunchLimit()) {
            ST(5, 0)
            return;
        }
        if (enEDBCheckAttackStart(dp, dp->scp->rot.y) == 3) {
            enEDBSetAnime(dp, 8);
            enAttackStart(dp);
            dp->slv = 3;
            break;
        }
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        enSetTimer(dp, 300);
        if (enGetPlayerWeapon() != 8) {
            enEDBSetAnime(dp, 3);
            dp->slv++;
            break;
        }
        enEDBSetAnime(dp, 2);
        dp->slv = 2;
        break;
    case 1:
    case 2:
        if (enEDBCheckAttackStart(dp, dp->scp->rot.y) == 3) {
            if (enGetPlayerWeapon() == 8 && shRandF() > 0.2f * enGetMode()) {
                ST(1, 0)
                break;
            }
            enEDBSetAnime(dp, 8);
            SPD(250.0f)
            enAttackStart(dp);
            enFlagSetCritical(dp);
            dp->slv = 3;
        } else {
            enSetPath(dp, enemyGetTargetPos(dp), SPOS);
            enMoveAngle(&dp->path.angle, 0.05235987901687622f);
            if (dp->slv == 1) {
                MOVE(enEDBGetRunSpeed)
            } else {
                MOVE(enEDBGetWalkSpeed)
            }
        }
        if (enReduceTimer(dp) <= 0) {
            if (dp->sslv == 0) {
                ST(1, 0)
                break;
            }
            ST(5, 0)
            break;
        }
        if (enCalcAngleDifference(dp->scp->rot.y, enGetPlayerDirection(dp)) > 1.5707964f && dp->sound_wait < enCalcTimer(180)) {
            ST(5, 0)
        }
        break;
    case 3:
        enEDBGetSpeed(dp);
        enMoveAngleToPlayer(dp, 0.05235987901687622f);
        enAttackCheck(dp, V2001(0x3B, 0x35));
        if (dp->anim_n != -1) {
            break;
        }
        SPD(200.0f)
        dp->u.edb.pcount++;
        enEDBAddAfford(dp);
        enFlagResetCritical(dp);
        if (dp->u.edb.bullet == 0) {
            enEDBSetAnime(dp, 9);
            enFlagSetCritical(dp);
            dp->slv = 4;
            break;
        }
        if (dp->sslv == 0) {
            ST(1, 0)
            break;
        }
        if (dp->u.edb.afford <= 0) {
            ST(3, 0)
            break;
        }
        dp->slv = 5;
        break;
    case 4:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        enFlagResetCritical(dp);
        if (dp->sslv == 0) {
            ST(1, 0)
            break;
        }
        if (dp->u.edb.afford <= 0) {
            ST(3, 0)
            break;
        }
        dp->slv = 5;
        if (enEDBCheckAttackStart(dp, dp->scp->rot.y) >= 2) {
            ST(5, 0)
        }
        break;
    case 5:
        enEDBGetSpeed(dp);
        shSinCosV_Scale(vec, 0.8726646304130554f + dp->scp->rot.y, 1000.0f);
        { f32 *q = SPOS; vadd(q, vec, vec); }
        d1 = enCheckPath(dp, vec, SPOS);
        shSinCosV_Scale(vec, dp->scp->rot.y - 0.8726646304130554f, 1000.0f);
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
        dp->slv++;
        break;
    case 6:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        enFlagResetCritical(dp);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        enEDBSetAnime(dp, 3);
        enSetTimer(dp, 300);
        dp->slv++;
        break;
    case 7:
        shSinCosV_Scale(vec, dp->scp->rot.y, 1000.0f);
        { f32 *q = SPOS; vadd(q, vec, vec); }
        enSetPath(dp, vec, SPOS);
        enMoveAngle(&dp->path.angle, 0.05235987901687622f);
        MOVE(enEDBGetRunSpeed)
        if (XF(0x16C) < 30.0f) {
            if (dp->p_dist > 1500.0f) {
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
