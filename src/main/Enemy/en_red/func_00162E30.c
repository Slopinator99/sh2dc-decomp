/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"
/* RODATA: 0x3C2410 */

typedef int u128 __attribute__((mode(TI)));


s32 enCheckSpray(EnLOCAL_DATA *); void enResetDamage(EnLOCAL_DATA *); s32 enCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDistance(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); f32 shGetDT(void);
#define SPOS ((f32 *)&dp->scp->pos)
#define ST(a, s) dp->mlv = a; dp->slv = s;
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
extern f32 D_002D3C70[], D_002D3C80[], D_002D3C90[];
void enREDCtrlStair(EnLOCAL_DATA *dp) {
    f32 *target = 0;

    if (enCheckDamage(dp)) {
        if (enREDSetDamage(dp)) {
            ST(7, 0)
            return;
        }
        if (enCheckSpray(dp)) {
            ST(6, 0)
            return;
        }
    }
    if (dp->slv != 4 && enemyGetTargetPos(dp)[2] < -99400.0f && dp->scp->pos.z < -99400.0f) {
        ST(1, 0)
        return;
    }
    switch (dp->slv) {
    case 0:
        enREDAnimeSet(dp, 1);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        dp->slv++;
    case 1:
        target = D_002D3C80;
        if (dxz((f32 *)&dp->scp->pos, target) < 50.0f) {
            dp->slv++;
        }
        break;
    case 2:
        target = D_002D3C90;
        if (dxz((f32 *)&dp->scp->pos, target) < 50.0f) {
            dp->slv++;
        }
        break;
    case 3:
        target = enemyGetTargetPos(dp);
        break;
    case 4:
        {
            u16 k;
            if (dp->anim == 3) {
                k = V2001(0x32, 0x2C);
            } else {
                k = V2001(0x33, 0x2D);
            }
            enAttackCheck(dp, k);
        }
        if (dp->anim_n == -1) {
            enREDAnimeSet(dp, 1);
            enREDGetWalkSpeed(dp);
            enInitPath(&dp->path.angle, dp->scp->rot.y);
            if (dp->flag & 4) {
                dp->slv = 1;
            } else if (dp->scp->pos.z < -99300.0f) {
                dp->slv = 6;
            } else {
                dp->slv = 5;
            }
        }
        return;
    case 5:
        target = D_002D3C80;
        if (dxz((f32 *)&dp->scp->pos, target) < 50.0f) {
            dp->slv++;
        }
        break;
    case 6:
        target = D_002D3C70;
        if (dxz((f32 *)&dp->scp->pos, target) < 50.0f) {
            ST(1, 0)
        }
        break;
    }
    if (dp->slv < 4 && dp->p_dist < 1500.0f && enCalcAngleDifference(dp->scp->rot.y, enGetPlayerDirection(dp)) < 0.12217304855585098f && dp->anim_n >= 48000) {
        if (dp->u.red.attack_count < 3 && dp->scp->pos.z < -99500.0f) {
            enREDAnimeSet(dp, 3);
        } else {
            enREDAnimeSet(dp, 4);
        }
        enAttackStart(dp);
        dp->u.red.attack_count++;
        dp->slv = 4;
    }
    enREDGetWalkSpeed(dp);
    dp->path.markangle = enCalcDirection(target, SPOS);
    enMoveAngle(&dp->path.angle, enREDGetRotSpeed());
    dp->scp->rot.y = dp->path.angle;
    if (dp->slv >= 5 && dp->p_dist < 500.0f) {
        ST(1, 0)
        asm { nop }
    }
    enREDSoundLife(dp);
}
