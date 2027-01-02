/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *); s32 enCheckHuggedPlayer(void); void enResetDamage(EnLOCAL_DATA *); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enIKECheckNearPlayer(EnLOCAL_DATA *); void enIKESetAnime(EnLOCAL_DATA *, s32); void enAttackStart(EnLOCAL_DATA *); void enFlagSetCritical(EnLOCAL_DATA *); void enAttackCheck(EnLOCAL_DATA *, s32); void enSetTimer(EnLOCAL_DATA *, s32); s32 enCheckDeadPlayer(void); void enAttackCheckHug(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); s32 shRandI(void); void enSoundCall(s32, f32 *, f32); void enFlagResetCritical(EnLOCAL_DATA *); void enIKESoundSigns(EnLOCAL_DATA *);
void enIKECtrlAttack(EnLOCAL_DATA *dp) {
    if (enCheckDamage(dp)) {
        if (enCheckHuggedPlayer()) {
            enResetDamage(dp);
        } else {
            dp->mlv = 9;
            dp->slv = 0;
            { f32 fa = 600.0f; enSetNewSize(dp, 150.0f, 500.0f, 500.0f, fa); }
            dp->flag &= ~0x8000;
            return;
        }
    }
    switch (dp->slv) {
    case 0:
        enIKECheckNearPlayer(dp);
        enIKESetAnime(dp, 2);
        enSetNewSize(dp, 150.0f, V2001S(625.0f, 625.0f, 600.0f), 400.0f, 600.0f);
        enAttackStart(dp);
        dp->flag |= 0x8000;
        enFlagSetCritical(dp);
        dp->slv++;
        break;
    case 1:
        enIKECheckNearPlayer(dp);
        enAttackCheck(dp, V2001(60, 54));
        if (dp->anim_n == -1) {
            dp->u.ike.pipe_count = 0;
            if (dp->flag & 4) {
                enIKESetAnime(dp, 6);
                dp->slv = 4;
            } else {
                enIKESetAnime(dp, 3);
                dp->slv++;
            }
        }
        break;
    case 2:
        if (dp->anim_n == -1) {
            enIKESetAnime(dp, 4);
            enAttackStart(dp);
            enSetTimer(dp, 0x78);
            dp->flag &= ~0x8000;
            dp->slv++;
        }
        break;
    case 3:
        if (enCheckDeadPlayer() == 3) {
            dp->mlv = 8;
            dp->slv = 0;
            break;
        }
        enAttackCheckHug(dp, V2001(0x3D, 0x37));
        if (enReduceTimer(dp) <= 0) {
            { s32 k = 0x4848 + ((shRandI() >> 10) & 1); f32 v = 1.0f; f32 *q = &dp->scp->pos.x;
 enSoundCall(k, q, v); }
            enSetTimer(dp, 0x78);
        }
        if (!enCheckHuggedPlayer()) {
            enIKESetAnime(dp, 5);
            dp->slv++;
        }
        break;
    case 4:
        if (dp->anim_n == -1) {
            dp->mlv = 2;
            dp->slv = 0;
            dp->flag &= ~0x8000;
            enFlagResetCritical(dp);
            enSetNewSize(dp, 150.0f, V2001S(710.0f, 725.0f, 775.0f), 500.0f, 600.0f);
        }
        break;
    }
    enIKESoundSigns(dp);
}
