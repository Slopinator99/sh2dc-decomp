/* CFLAGS: -O2,p */
/* RODATA: 0x3C2200 */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(EnLOCAL_DATA *); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS ((f32 *)&dp->scp->pos)
#define ST(a, s) dp->mlv = a; dp->slv = s;
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->rot.y)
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
void enEDBCtrlEscape(EnLOCAL_DATA *dp) {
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
    switch (dp->slv) {
    case 0:
        a = TURN;
        if (a >= 0.0f && a < 1.5707964f) {
            enEDBSetAnime(dp, 5);
            dp->slv = 1;
            enFlagSetCritical(dp);
            break;
        }
        if (a <= 0.0f && a > -1.5707964f) {
            enEDBSetAnime(dp, 4);
            dp->slv = 1;
            enFlagSetCritical(dp);
            break;
        }
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        dp->u.edb.ccount = 0;
        enSetTimer(dp, 60);
        dp->slv = 2;
        break;
    case 1:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        enFlagResetCritical(dp);
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        dp->u.edb.ccount = 0;
        enSetTimer(dp, 60);
        dp->slv = 2;
        break;
    case 2:
        if ((t = enEDBCheckArriveCorner(dp)) != -1 && !enEDBCheckMark(dp, t)) {
            enEDBSetMark(dp, t);
            enEDBAddAfford(dp);
            if (dp->u.edb.bullet == 0) {
                enEDBSetAnime(dp, 9);
                dp->slv = 3;
                break;
            }
            dp->slv = 4;
            break;
        }
        shSinCosV_Scale(vec, dp->scp->rot.y, 1000.0f);
        { f32 *q = SPOS; f32 *w = vec; vadd(q, w); }
        if (enSetPath(dp, vec, SPOS)) {
            if (++dp->sound_wait > 10 && dp->path.dist < 500.0f) {
                if (absf(dp->scp->rot.y) < 1.5707964f) {
                    enEDBSetAnime(dp, 5);
                } else {
                    enEDBSetAnime(dp, 4);
                }
                dp->slv = 1;
                break;
            }
            dp->path.timer = 0;
        } else {
            dp->u.edb.ccount = 0;
        }
        if (dp->p_dist < 1000.0f) {
            if (enReduceTimer(dp) <= 0) {
                ST(6, 0)
                break;
            }
        } else {
            enSetTimer(dp, 60);
        }
        enMoveAngle(&dp->path.angle, 0.05235987901687622f);
        { f32 v = enEDBGetRunSpeed(dp); f32 q = dp->scp->rot.y = dp->path.angle; shSinCosV_Scale(dp->vec, q, v); }
        if (enEDBCheckAttackStart(dp, dp->scp->rot.y) >= 2) {
            ST(6, 0)
        }
        break;
    case 3:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        dp->slv++;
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
        dp->u.edb.turn = 0;
        dp->slv++;
        break;
    case 5:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        if ((enCheckPlayerCondition(dp) & 7) == 3) {
            dp->slv = 0;
            break;
        }
        if (++dp->u.edb.turn < 3) {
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
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        enSetTimer(dp, enGetMode() * 60 + 180);
        dp->slv++;
        break;
    case 6:
        enEDBGetHoldSpeed(dp);
        t = enEDBCheckAttackStart(dp, dp->scp->rot.y);
        if (t == 3) {
            SPD(200.0f)
            ST(6, 0)
            break;
        }
        if (enReduceTimer(dp) <= 0 || dp->p_dist < 1500.0f) {
            dp->u.edb.afford = enEDBGetDefAfford();
            SPD(200.0f)
            if (t > 0) {
                ST(6, 0)
            } else {
                ST(4, 0)
            }
            break;
        }
        if (dp->anim_n == -1) {
            if (t >= 2 || (enCheckPlayerCondition(dp) & 3) == 3) {
                ST(5, 0)
                break;
            }
        }
        dp->path.markangle = enGetPlayerDirection(dp);
        enMoveAngle(&dp->path.angle, enEDBGetAimingSpeed());
        dp->scp->rot.y = dp->path.angle;
        break;
    }
    enEDBAutoRecovery(dp);
}
