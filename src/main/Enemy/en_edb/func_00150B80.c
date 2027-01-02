/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"
/* RODATA: 0x3C2260 */

typedef int u128 __attribute__((mode(TI)));


s32 enCheckSpray(EnLOCAL_DATA *); f32 enReduceHP(EnLOCAL_DATA *); s32 enCheckDamage(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); s32 enGetMode(); void enSetCommunication(s32, s32, f32 *, s32, f32); s32 enCheckDeath(EnLOCAL_DATA *); s32 enCheckInstantDeath(EnLOCAL_DATA *); void enemyCountKill(EnLOCAL_DATA *); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); s32 enCheckFinishedByHuman(EnLOCAL_DATA *); void enAnimeRestart(EnLOCAL_DATA *); void enAnimePause(EnLOCAL_DATA *); void enAddHP(EnLOCAL_DATA *, f32); s32 enCheckFloor(f32 *); void enFlagSetRotFloor(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enemyClearBloodPools(void);
#define SPOS ((f32 *)&dp->scp->pos)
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
void enResetDamage(EnLOCAL_DATA *); void enEDBSetAnime(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); extern f32 D_002D2F40[]; extern s32 D_011377DC;
void enEDBCtrlEscape2(EnLOCAL_DATA *dp) {
    s32 t;

    if (enCheckDamage(dp)) {
        if (enCheckSpray(dp)) {
            enReduceHP(dp);
        } else {
            {
                EnLOCAL_DATA * h0 = dp;
                enResetDamage(h0);
            }
        }
    }
    switch (dp->slv) {
    case 0:
        dp->type = 4;
        enEDBSetAnime(dp, 3);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        enSetTimer(dp, 60);
        dp->slv++;
        break;
    case 1:
        if (enReduceTimer(dp) <= 0) {
            if (enEDBCheckAttackStart(dp, dp->scp->rot.y) == 3) {
                enEDBSetAnime(dp, 8);
                enAttackStart(dp);
                dp->slv = 2;
                break;
            }
        }
        dp->path.markangle = enCalcDirection(D_002D2F40, SPOS);
        if (dxz(D_002D2F40, enemyGetTargetPos(dp)) < 350.0f) {
            if (dp->p_dist < 550.0f && enGetMode(dp) >= 2) {
                enEDBSetAnime(dp, 8);
                enAttackStart(dp);
                dp->slv = 2;
                break;
            }
        } else if (dxz(D_002D2F40, (f32 *)&dp->scp->pos) < 500.0f && absf(enCalcAngleDifference(dp->scp->rot.y, dp->path.markangle)) < 1.5707964f) {
            enemyClearBloodPools();
            D_011377DC |= 0x200000;
        }
        enMoveAngle(&dp->path.angle, 0.05235988f);
        { f32 a = dp->scp->rot.y = dp->path.angle; f32 v = 1400.0f; shSinCosV_Scale(dp->vec, a, v); }
        break;
    case 2:
        enEDBGetSpeed(dp);
        enMoveAngleToPlayer(dp, 0.05235988f);
        enAttackCheck(dp, V2001(0x3B, 0x35));
        if (dp->anim_n != -1) {
            break;
        }
        t = enEDBCheckAttackStart(dp, dp->scp->rot.y);
        if (t == 3) {
            dp->slv = 0;
            break;
        }
        if (t == 2) {
            if (dp->u.edb.bullet) {
                enEDBSetAnime(dp, 6);
                dp->slv = 4;
                break;
            }
            enEDBSetAnime(dp, 9);
            dp->slv = 3;
            break;
        }
        enEDBSetAnime(dp, 3);
        dp->slv = 1;
        break;
    case 3:
        if (dp->anim_n != -1) {
            break;
        }
        enEDBSetAnime(dp, 3);
        dp->slv = 1;
        break;
    case 4:
        enEDBGetHoldSpeed(dp);
        enMoveAngleToPlayer(dp, enEDBGetAimingSpeed(dp));
        if (dp->anim_n != -1) {
            break;
        }
        enSetTimer(dp, 60);
        dp->slv++;
        break;
    case 5:
        if (enCheckPath(dp, D_002D2F40, SPOS) < 0.0f) {
            enEDBSetAnime(dp, 3);
            dp->slv = 1;
            break;
        }
        if (enReduceTimer(dp) > 0) {
            break;
        }
        enEDBSetAnime(dp, 7);
        enAttackStart(dp);
        dp->u.edb.bullet--;
        dp->slv++;
        break;
    case 6:
        enEDBGetSpeed(dp);
        enAttackCheck(dp, V2001(0x3A, 0x34));
        if (dp->anim_n != -1) {
            break;
        }
        enEDBSetAnime(dp, 3);
        dp->slv = 1;
        break;
    }
    enEDBAutoRecovery(dp);
}
