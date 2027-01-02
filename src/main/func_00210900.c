/* CFLAGS: -O2,p */
/* enONICtrlWalk210900: a name of ours, the original name is not known */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


#pragma fast_fptosi on
s32 enCheckDamage(EnLOCAL_DATA *); s32 enONICheckDamageResult(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); void enONISetAnime(EnLOCAL_DATA *, s32); void enInitPath(f32 *, f32); s16 enCalcTimer(s32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); void enSetPath(EnLOCAL_DATA *, f32 *, f32 *); f32 enONIGetRotSpeed(void); void enMoveAngle(f32 *, f32); f32 enCalcSpeedRate(f32 *, f32, f32 *); f32 enONIGetWalkSpeed(EnLOCAL_DATA *); s32 enGetMode(void); f32 enGetPlayerDirection(EnLOCAL_DATA *); f32 enCalcAngleDifference(f32, f32); s32 shGetDF(void); s32 enONICheckPlayer(EnLOCAL_DATA *); s32 enONIIsPlayerInArea(EnLOCAL_DATA *);
static inline s32 f2i(register f32 x) {
    register s32 r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
void enONICtrlWalk210900(EnLOCAL_DATA *dp) {
    f32 d;
    f32 r2;
    f32 *tp;
    s32 r;
    if (enCheckDamage(dp)) {
        if (enONICheckDamageResult(dp)) {
            return;
        }
        if (enCheckSpray(dp)) {
            dp->mlv = 9;
            dp->slv = 0;
            return;
        }
    }
    if (dp->slv == 0) {
        enONISetAnime(dp, 1);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        dp->u.oni.timer2 = enCalcTimer(0x3C);
        dp->slv++;
    }
    enSetPath(dp, enemyGetTargetPos(dp), (f32 *)&dp->scp->pos);
    enMoveAngle(&dp->path.angle, enONIGetRotSpeed());
    dp->scp->rot.y = dp->path.angle;
    tp = enemyGetTargetPos(dp);
    d = enCalcSpeedRate((f32 *)&dp->scp->pos, dp->scp->rot.y, tp);
    r2 = 4096.0f * enONIGetWalkSpeed(dp);
    dp->anim_s = f2i(r2 * d);
    if (dp->sslv == 2 && enGetMode() >= 2 && enCalcAngleDifference(dp->scp->rot.y, enGetPlayerDirection(dp)) < 0.08726646f) {
        dp->anim_s = dp->anim_s * 3 / 2;
    }
    if ((dp->u.oni.timer2 -= (s16)shGetDF()) <= 0) {
        dp->u.oni.timer2 = 0;
    }
    r = enONICheckPlayer(dp);
    if (r == 2) {
        dp->mlv = 6;
        dp->slv = 0;
    } else if (r == 4) {
        dp->mlv = 7;
        dp->slv = 0;
    } else if (r == 0 && dp->sslv != 2) {
        dp->mlv = 0;
        dp->slv = 0;
    } else if (dp->u.oni.timer2 == 0 && dp->u.oni.other && (dp->u.oni.other->mlv == 1 || dp->u.oni.other->mlv == 6 || dp->u.oni.other->mlv == 7)) {
        if (dp->p_dist > dp->u.oni.other->p_dist) {
            if (enONIIsPlayerInArea(dp)) {
                dp->mlv = 3;
                dp->slv = 0;
            } else {
                dp->mlv = 2;
                dp->slv = 0;
#ifdef VERSION_2001
        asm { nop }
#endif
            }
        }
    }
}
