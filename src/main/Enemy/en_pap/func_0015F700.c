/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma fast_fptosi on

typedef int u128 __attribute__((mode(TI)));
extern s32 enLocalWork_Status;
s32 enCheckDamage(EnLOCAL_DATA *); s32 enPAPCheckDamageResult(EnLOCAL_DATA *); void enPAPAnimeSet(EnLOCAL_DATA *, s32); s32 enCheckHuggedPlayer(void); f32 enGetPlayerDirection(EnLOCAL_DATA *); void enPAPMoveAngle(EnLOCAL_DATA *); void *enGetPlayerPos(EnLOCAL_DATA *); f32 enCalcSpeedRate(void *, f32, void *); f32 enPAPGetWalkSpeed(EnLOCAL_DATA *); s32 enPAPCanSeePlayer(EnLOCAL_DATA *); f32 enCalcAngleDifference(f32, f32); void enPAPAutoRecovery(EnLOCAL_DATA *); void enPAPSoundSigns(EnLOCAL_DATA *);
void enPAPCtrlChase(EnLOCAL_DATA *dp) {
    s32 t;
    void *p;
    if (enCheckDamage(dp) && enPAPCheckDamageResult(dp)) {
        return;
    }
    if (dp->slv == 0) {
        enPAPAnimeSet(dp, 1);
        dp->slv++;
    } else if (dp->slv == 2 && dp->anim_n == -1) {
        enPAPAnimeSet(dp, 1);
        dp->slv = 1;
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (enCheckHuggedPlayer() && dp->p_dist < 1000.0f) {
        dp->mlv = 1;
        dp->slv = 0;
        return;
    }
#endif
    dp->path.markangle = enGetPlayerDirection(dp);
    dp->path.angle = dp->scp->rot.y;
    enPAPMoveAngle(dp);
    if (dp->slv != 2) {
        p = enGetPlayerPos(dp);
        dp->anim_s = (s32)(4096.0f * enPAPGetWalkSpeed(dp) * enCalcSpeedRate(&dp->scp->pos.x, dp->scp->rot.y, p));
        t = enPAPCanSeePlayer(dp);
        if (t == 2) {
            dp->mlv = 4;
            dp->slv = 0;
        } else if (t == 0 && dp->sslv == 0 && (dp->p_dist > 2500.0f || (enLocalWork_Status & 1))) {
            dp->mlv = 0;
            dp->slv = 0;
        } else if (enCalcAngleDifference(dp->path.markangle, dp->path.angle) > 1.5707964f) {
            enPAPAnimeSet(dp, 0x1E);
            dp->slv = 2;
        }
    }
    enPAPAutoRecovery(dp);
    enPAPSoundSigns(dp);
}
