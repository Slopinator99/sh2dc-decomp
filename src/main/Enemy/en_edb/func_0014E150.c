/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"
/* RODATA: 0x3C21E0 */

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(EnLOCAL_DATA *); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS ((f32 *)&dp->scp->pos)
#define ST(a, s) dp->mlv = a; dp->slv = s;
#ifdef VERSION_2001
static inline f32 dxz(register EnLOCAL_DATA *a, register void *b) {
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
void enEDBCtrlHidden(EnLOCAL_DATA *dp) {
    f32 *npos;
    f32 a;

    if (enCheckDamage(dp) && enEDBCheckDamage(dp)) {
        ST(7, 0)
        return;
    }
    switch (dp->slv) {
    case 0:
        enEDBSetAnime(dp, 3);
        if (enEDBGetNearMeat(dp) == -1) {
            ST(3, 0)
            break;
        }
        enSetTimer(dp, 60);
        dp->slv++;
    case 1:
        if (dp->p_dist < 1000.0f) {
            ST(6, 0)
            break;
        }
        if (dxz(V2001(dp->u.edb.target, dp), V2001((f32 *)&dp->scp->pos, dp->scp)) < 150.0f) {
            dp->slv = 3;
            break;
        }
#ifdef VERSION_2001
        enSetPath(dp, &((f32 *)dp)[0x30], (f32 *)((s8 *)dp->scp + 0x20));
#else
        enSetPath(dp, dp->u.edb.target, (f32 *)&dp->scp->pos);
#endif
        if (enReduceTimer(dp) <= 0) {
            a = shAngleRegulate(dp->path.markangle - dp->scp->rot.y);
            if (a > 0.8726646304130554f) {
                enEDBSetAnime(dp, 4);
                dp->slv = 2;
                enFlagSetCritical(dp);
                break;
            }
            if (a < -0.8726646304130554f) {
                enEDBSetAnime(dp, 5);
                dp->slv = 2;
                enFlagSetCritical(dp);
                break;
            }
        }
        enMoveAngle(&dp->path.angle, 0.05235987901687622f);
        { f32 v = enEDBGetRunSpeed(dp); f32 q = dp->scp->rot.y = dp->path.angle; shSinCosV_Scale(dp->vec, q, v); }
        break;
    case 2:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        enFlagResetCritical(dp);
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        enSetTimer(dp, 60);
        dp->slv = 1;
        break;
    case 3:
        enEDBAddAfford(dp);
        if (dp->u.edb.bullet == 0) {
            enEDBSetAnime(dp, 9);
            dp->slv = 4;
            break;
        }
        enEDBSetAnime(dp, 1);
        enSetTimer(dp, 600);
        dp->slv = 5;
        break;
    case 4:
        enEDBGetSpeed(dp);
        if (dp->anim_n != -1) {
            break;
        }
        if (dp->u.edb.bullet == 0) {
            enEDBSetAnime(dp, 9);
            dp->slv = 4;
            break;
        }
        enEDBSetAnime(dp, 1);
        enSetTimer(dp, 600);
        dp->slv = 5;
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
            dp->slv = 1;
            break;
        }
        switch (enEDBCheckAttackStart(dp, dp->scp->rot.y)) {
        case 3:
            ST(6, 0)
            break;
        case 2:
            ST(5, 0)
            break;
        case 0:
            if (dp->p_dist < 1500.0f) {
                if (enEDBGetNearMeat(dp) == -1) {
                    ST(3, 0)
                    break;
                }
                enEDBSetAnime(dp, 3);
                enSetTimer(dp, 60);
                dp->slv = 1;
                break;
            }
            if ((enCheckPlayerCondition(dp) & 3) == 3 && enCheckPath(dp, enemyGetTargetPos(dp), SPOS) < 0.0f) {
                dp->slv = 0;
                break;
            }
            npos = D_002D2FB0[(&dp->u.edb.mark[0])[dp->u.edb.mark_n] - 6].pos;
            if (enCalcAngleDifference(enCalcDirection((f32 *)&dp->scp->pos, npos), enCalcDirection(enemyGetTargetPos(dp), npos)) < 2.094395160675049f) {
                dp->slv = 0;
            }
            break;
        case 1:
            dp->path.markangle = enGetPlayerDirection(dp);
            dp->path.angle = dp->scp->rot.y;
            enMoveAngle(&dp->path.angle, 0.05235987901687622f);
            dp->scp->rot.y = dp->path.angle;
            break;
        }
        break;
    }
    enEDBAutoRecovery(dp);
}
