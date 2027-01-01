/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma fast_fptosi on

typedef int u128 __attribute__((mode(TI)));
extern s32 D_0058B2DC;
s32 enCheckDamage(EnLOCAL_DATA *); s32 func_001614A0(EnLOCAL_DATA *); void func_00161570(EnLOCAL_DATA *, s32); s32 enCheckHuggedPlayer(void); f32 enGetPlayerDirection(EnLOCAL_DATA *); void enPAPMoveAngle(EnLOCAL_DATA *); void *func_00145A10(EnLOCAL_DATA *); f32 enCalcSpeedRate(void *, f32, void *); f32 enPAPGetWalkSpeed(EnLOCAL_DATA *); s32 func_00161290(EnLOCAL_DATA *); f32 enCalcAngleDifference(f32, f32); void enPAPAutoRecovery(EnLOCAL_DATA *); void enPAPSoundSigns(EnLOCAL_DATA *);
void enPAPCtrlChase(EnLOCAL_DATA *dp) {
    s32 t;
    void *p;
    if (enCheckDamage(dp) && func_001614A0(dp)) {
        return;
    }
    if (dp->slv == 0) {
        func_00161570(dp, 1);
        dp->slv++;
    } else if (dp->slv == 2 && dp->anim_n == -1) {
        func_00161570(dp, 1);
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
        p = func_00145A10(dp);
        dp->anim_s = (s32)(4096.0f * enPAPGetWalkSpeed(dp) * enCalcSpeedRate(&dp->scp->pos.x, dp->scp->rot.y, p));
        t = func_00161290(dp);
        if (t == 2) {
            dp->mlv = 4;
            dp->slv = 0;
        } else if (t == 0 && dp->sslv == 0 && (dp->p_dist > 2500.0f || (D_0058B2DC & 1))) {
            dp->mlv = 0;
            dp->slv = 0;
        } else if (enCalcAngleDifference(dp->path.markangle, dp->path.angle) > 1.5707964f) {
            func_00161570(dp, 0x1E);
            dp->slv = 2;
        }
    }
    enPAPAutoRecovery(dp);
    enPAPSoundSigns(dp);
}
