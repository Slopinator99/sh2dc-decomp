/* CFLAGS: -O2,p */
/* RODATA: 0x3C2220 */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(EnLOCAL_DATA *); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS (dp->scp->pos.x)
#define ST(a, s) dp->mlv = a; dp->slv = s;
#define XE0 (dp->u.edb.mark_n)
#define XE1 (dp->u.edb.turn)
#define XE3 (dp->u.edb.ccount)
#define X40 (dp->vec)
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; enSetNewSize(dp, a, b, c, 750.0f); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->rot.y)
typedef struct { s8 p0[0x10]; s16 kind; } Ob; typedef struct { s32 type; s32 p4[3]; Ob *obj; } Hit; extern Hit D_0058B2F0;
#define SPE { f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; enSetNewSize(dp, a, b, c, d); }
#define XF(o) (*(f32 *)((s32)dp->scp + o))
static inline s32 full(SubCharacter *s) {
    s32 r = ((SubCharacter *)s)->battle.hp == ((SubCharacter *)s)->battle.hp_max;

    return r;
}
void enEDBCtrlShoot(EnLOCAL_DATA *dp) {
    f32 d;
    s32 t;
    s32 u;

    if (enCheckDamage(dp) && enEDBCheckDamage(dp)) {
        SPD(200.0f)
        ST(7, 0)
        return;
    }
    switch (dp->slv) {
    case 0:
        if (dp->u.edb.bullet == 0) {
            enEDBSetAnime(dp, 9);
            dp->slv = 5;
            break;
        }
        if (!enEDBIsOnScreen(dp)) {
            enEDBSetAnime(dp, 1);
            enSetTimer(dp, 150);
            dp->slv = 6;
            break;
        }
        if (enCalcAngleDifference(dp->scp->rot.y, enGetPlayerDirection(dp)) > 1.5707964f && dp->sslv == 1 && dp->u.edb.pcount < enEDBGetPunchLimit()) {
            ST(4, 0)
            break;
        }
        dp->slv++;
    case 1:
        d = TURN;
        if (d < -1.5707964f) {
            enEDBSetAnimeForce(dp, 5);
            dp->slv = 7;
            break;
        }
        if (d > 1.5707964f) {
            enEDBSetAnimeForce(dp, 4);
            dp->slv = 7;
            break;
        }
        enEDBAddAfford(dp);
        enEDBSetAnime(dp, 6);
        { f32 b = 850.0f; f32 c = 750.0f; f32 d = 750.0f; f32 a = 250.0f; enSetNewSize(dp, a, b, c, d); }
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        enFlagSetCritical(dp);
        dp->slv++;
        break;
    case 2:
        enEDBGetHoldSpeed(dp);
        if (full(dp->scp) && enGetMode() < 3) {
            dp->anim_s /= 3;
        }
        enMoveAngleToPlayer(dp, enEDBGetAimingSpeed(dp));
        t = enEDBCheckAttackStart(dp, dp->scp->rot.y);
        if (t != 2 && dp->sslv != 0 && (D_0058B2F0.type != 3 || D_0058B2F0.obj->kind >= V2001S(0x12F, 0x12F, 0x12E))) {
            enFlagResetCritical(dp);
            SPD(200.0f)
            if (dp->u.edb.pcount < 3) {
                ST(6, 0)
            } else {
                ST(4, 0)
            }
            return;
        }
        if (dp->anim_n != -1) {
            break;
        }
        enEDBSetAnime(dp, 7);
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
        { f32 a = 200.0f; enSetNewSize(dp, a, 850.0f, 750.0f, 750.0f); }
#else
        { f32 c = 750.0f; f32 d = 750.0f; f32 a = 200.0f; f32 b = 850.0f; enSetNewSize(dp, a, b, c, d); }
#endif
        enAttackStart(dp);
        dp->u.edb.pcount = 0;
        dp->u.edb.bullet--;
        dp->slv++;
        break;
    case 3:
        enEDBGetSpeed(dp);
        enAttackCheck(dp, V2001(0x3A, 0x34));
        if (dp->anim_n != -1) {
            break;
        }
        enEDBAddAfford(dp);
        enFlagResetCritical(dp);
        if (dp->sslv == 0) {
            ST(0, 0)
            break;
        }
        if (dp->u.edb.afford > 0 && dp->u.edb.bullet > 0 && enEDBIsOnScreen(dp) && enEDBCheckAttackStart(dp, dp->scp->rot.y) >= 2 && !(enCheckPlayerCondition(dp) & 1)) {
            enEDBSetAnime(dp, 6);
            { f32 b = 850.0f; f32 a = 250.0f; f32 c = 750.0f; f32 d = 750.0f; enSetNewSize(dp, a, b, c, d); }
            enFlagSetCritical(dp);
            enSetTimer(dp, 300);
            dp->slv++;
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
        u = enEDBCheckAttackStart(dp, dp->scp->rot.y);
        if (dp->anim_n == -1) {
            if (dp->sound_wait > 0 && !(enCheckPlayerCondition(dp) & 2) && u != 3) {
                break;
            }
            SPD(200.0f)
            if (!enEDBIsOnScreen(dp)) {
                ST(6, 0)
                break;
            }
            enEDBSetAnime(dp, 7);
            enAttackStart(dp);
            dp->u.edb.pcount = 0;
            dp->u.edb.bullet--;
            dp->slv = 3;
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
        if (dp->anim_n != -1) {
            break;
        }
        dp->slv = 1;
        break;
    case 6:
        enMoveAngleToPlayer(dp, 0.05235987901687622f);
        switch (enEDBCheckAttackStart(dp, dp->scp->rot.y)) {
        case 2:
            dp->slv = 1;
            break;
        case 3:
            ST(6, 0)
            break;
        default:
            if (enEDBIsOnScreen(dp)) {
                if (dp->sslv == 0) {
                    dp->slv = 1;
                    break;
                }
                ST(4, 0)
                break;
            }
            if (enReduceTimer(dp) <= 0) {
                dp->slv = 1;
            }
            break;
        }
        break;
    case 7:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        dp->slv = 1;
        break;
    }
    enEDBAutoRecovery(dp);
}
