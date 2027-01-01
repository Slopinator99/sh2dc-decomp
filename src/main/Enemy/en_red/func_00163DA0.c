/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* RODATA: 0x3C2430 */

typedef int u128 __attribute__((mode(TI)));
s32 enCheckSpray(EnLOCAL_DATA *); void enResetDamage(EnLOCAL_DATA *); s32 enCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *func_00145A10(EnLOCAL_DATA *); f32 enGetPlayerDistance(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); f32 shGetDT(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
s32 enREDSetDamage(EnLOCAL_DATA *); void enREDAnimeSet(EnLOCAL_DATA *, s32); void enREDAnimeReset(EnLOCAL_DATA *, s32); s32 enREDCanSeePlayer(EnLOCAL_DATA *); void enREDGetWalkSpeed(EnLOCAL_DATA *); f32 enREDGetRotSpeed(void); void enREDSoundLife(EnLOCAL_DATA *); void enREDGetAttackSpeed(EnLOCAL_DATA *);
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
extern s32 D_011377C0; extern f32 D_002D3CA0[][4];
void enREDCtrlBattleEnd(EnLOCAL_DATA *dp) {
    f32 *target = func_00145A10(dp);

    if (enCheckDamage(dp)) {
        enResetDamage(dp);
    }
    switch (dp->slv) {
    case 0:
        enREDAnimeSet(dp, 1);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        D_011377C0 |= 0x10000;
        enSetTimer(dp, 300);
        dp->slv++;
    case 1:
        enREDGetWalkSpeed(dp);
        enMoveAngleToPlayer(dp, enREDGetRotSpeed());
        if (target[2] > -99400.0f && enREDCanSeePlayer(dp) >= 2) {
            if (dp->p_dist > 900.0f || target[0] > 99000.0f || dp->scp->pos.x < 99000.0f) {
                enREDAnimeReset(dp, 4);
                enAttackStart(dp);
                dp->slv = 3;
            } else {
                enREDAnimeReset(dp, 3);
                enAttackStart(dp);
                dp->slv = 2;
            }
            break;
        }
        if (enReduceTimer(dp) > 0) {
            break;
        }
        if (target[2] < -99400.0f) {
            if (dp->scp->pos.z < -99400.0f) {
                dp->slv = 4;
            } else if (dp->scp->pos.z < -99150.0f) {
                dp->slv = 5;
            } else {
                dp->slv = 6;
                dp->flag |= 0x10;
            }
        }
        break;
    case 2:
        enReduceTimer(dp);
        enMoveAngleToPlayer(dp, enREDGetRotSpeed());
        enREDGetAttackSpeed(dp);
        enAttackCheck(dp, V2001(0x32, 0x2C));
        if (dp->anim_n == -1) {
            if (target[2] > -100000.0f && dp->p_dist < 1500.0f) {
                enREDAnimeSet(dp, 4);
                enAttackStart(dp);
                dp->slv = 3;
            } else {
                enREDAnimeSet(dp, 1);
                dp->slv = 1;
            }
        }
        break;
    case 3:
        enReduceTimer(dp);
        enMoveAngleToPlayer(dp, enREDGetRotSpeed());
        enREDGetAttackSpeed(dp);
        enAttackCheck(dp, V2001(0x33, 0x2D));
        if (dp->anim_n == -1) {
            if (target[2] > -99400.0f && dp->p_dist < 1500.0f) {
                enREDAnimeReset(dp, 4);
                enAttackStart(dp);
            } else {
                enREDAnimeSet(dp, 1);
                dp->slv = 1;
            }
        }
        break;
    case 4:
    case 5:
    case 6:
        if (target[2] > -100000.0f && dp->scp->pos.x < 100000.0f && dp->p_dist < 1500.0f) {
            if (dp->p_dist > 900.0f || target[0] > 99000.0f || dp->scp->pos.x < 99000.0f) {
                enREDAnimeReset(dp, 4);
                enAttackStart(dp);
                dp->slv = 3;
            } else {
                enREDAnimeReset(dp, 3);
                enAttackStart(dp);
                dp->slv = 2;
            }
            dp->flag &= ~0x10;
            break;
        }
    case 7:
    case 8:
    case 9:
        enREDGetWalkSpeed(dp);
        if (dp->anim_s < 0x1000) {
            dp->anim_s = 0x1000;
        }
        target = D_002D3CA0[dp->slv - 4];
        dp->path.markangle = enCalcDirection(target, SPOS);
        {
            f32 * h0 = &dp->path.angle;
            enMoveAngle(&dp->path.angle, enREDGetRotSpeed());
        }
        dp->scp->rot.y = *(f32 *)((s32)dp + 0x24);
        if (dp->slv >= 9) {
            dp->vec[1] = 500.0f;
        }
        if (dxz(&dp->scp->pos.x, target) < 50.0f) {
            if (dp->slv < 9) {
                if (++dp->slv >= 6) {
                    dp->flag |= 0x10;
                }
                if (dp->slv >= 9) {
                    dp->flag |= 2;
                }
            } else {
                D_011377C0 |= 0x40000;
            }
        }
        break;
    }
}
