/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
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
s32 enCheckDamage(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); s32 enPAPCheckDamageResult(EnLOCAL_DATA *); f32 enReduceHP(EnLOCAL_DATA *); void enPAPSetAnime(EnLOCAL_DATA *, s32); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enSetTimer(EnLOCAL_DATA *, s32); f32 enGetPlayerDirection(EnLOCAL_DATA *); void enPAPMoveAngle(EnLOCAL_DATA *); s32 enReduceTimer(EnLOCAL_DATA *); f32 enCalcSpeedRate(f32 *, f32, f32 *); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enPAPGetWalkSpeed(EnLOCAL_DATA *); s32 enPAPCheckPlayer(EnLOCAL_DATA *); void enFlagSetNoDamage(EnLOCAL_DATA *); s32 enCheckHuggedPlayer(void); f32 shAngleRegulate(f32); void enPAPAutoRecovery(EnLOCAL_DATA *); void enPAPSoundSigns(EnLOCAL_DATA *);
void enPAPCtrlRush(EnLOCAL_DATA *dp) {
    f32 d;
    if (enCheckDamage(dp)) {
        if (enCheckSpray(dp)) {
            if (enPAPCheckDamageResult(dp)) {
                return;
            }
        } else if (dp->last_atk == 2 || dp->last_atk == 1) {
            dp->scp->battle.damage *= 0.4f;
            enReduceHP(dp);
            if (dp->scp->battle.hp <= 0.0f || ++dp->u.pap.dc >= 8) {
                dp->mlv = 5;
                dp->slv = 0;
                return;
            }
        } else {
            dp->mlv = 5;
            dp->slv = 0;
            return;
        }
    }
    if (dp->slv == 0) {
        enPAPSetAnime(dp, 1);
        { f32 fa = 200.0f; enSetNewSize(dp, fa, 650.0f, 600.0f, 650.0f); }
        enSetTimer(dp, 300);
        dp->u.pap.dc = 0;
        dp->slv++;
    } else if (dp->slv == 2 && dp->anim_n == -1) {
        enPAPSetAnime(dp, 1);
        dp->mlv = 2;
        dp->slv = 0;
    }
    dp->path.markangle = enGetPlayerDirection(dp);
    dp->path.angle = dp->scp->rot.y;
    enPAPMoveAngle(dp);
    if (enReduceTimer(dp) <= 0) {
        dp->mlv = 2;
        dp->slv = 0;
#ifndef VERSION_2001
        { f32 fb = 650.0f; f32 fc = 600.0f; enSetNewSize(dp, 400.0f, fb, fc, 650.0f); }
#elif defined(VERSION_PAL)
        { f32 fb = 650.0f; f32 fc = 600.0f; enSetNewSize(dp, 400.0f, fb, fc, 650.0f); }
#else
        { f32 a = 400.0f; f32 c = 600.0f; f32 d = 650.0f; enSetNewSize(dp, a, 650.0f, c, d); }
#endif
        return;
    }
    if (dp->slv != 2) {
        d = enCalcSpeedRate(&dp->scp->pos.x, dp->scp->rot.y, enemyGetTargetPos(dp));
        {
            f32 q = 5120.0f * enPAPGetWalkSpeed(dp);
            q *= d;
            dp->anim_s = f2i(q);
        }
        if (enPAPCheckPlayer(dp) == 2) {
            enFlagSetNoDamage(dp);
            dp->mlv = 4;
            dp->slv = 0;
        }
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (enCheckHuggedPlayer()) {
        dp->path.markangle = shAngleRegulate(3.1415927f + enGetPlayerDirection(dp));
        dp->mlv = 1;
        dp->slv = 0;
        enPAPSetAnime(dp, 30);
        dp->slv = 3;
    }
#endif
    enPAPAutoRecovery(dp);
    enPAPSoundSigns(dp);
}
