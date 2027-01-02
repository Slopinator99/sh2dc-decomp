/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));
extern s32 enLocalWork_Status; void enSetCommunication(s32, s32, s32, s32, f32); f32 enReduceHP(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); s32 enemyGetOneHitMode(void); f32 shRandF(void); s32 enGetDownMotion(EnLOCAL_DATA *); void enMKNAnimeSet(EnLOCAL_DATA *, s32); s32 enGetDamageMotion(EnLOCAL_DATA *); void enMKNAnimeReset(EnLOCAL_DATA *, s32); s32 enGetLieDirection(s32); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enSetHitBack(EnLOCAL_DATA *); s32 enCheckDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *);
void enMKNCtrlDamage(EnLOCAL_DATA *dp) {
    f32 d;
    s32 v;
    switch (dp->slv) {
    case 0:
        enSetCommunication(2, 1, (s32)dp->scp + 0x20, 2, 1000.0f);
        d = enReduceHP(dp);
        if (enCheckSpray(dp)) {
            if (enemyGetOneHitMode() == 2) {
                dp->scp->battle.hp_rate = 0.0f;
                dp->scp->battle.hp = 0.0f;
                d = 0.0f;
                dp->last_atk = 1;
            } else {
                dp->mlv = 10;
                dp->slv = 0;
                break;
            }
        }
        if (d <= 0.0f || (d < 100.0f && shRandF() > 0.8f + 0.002f * d)) {
            enMKNAnimeSet(dp, enGetDownMotion(dp));
        } else {
            enMKNAnimeReset(dp, enGetDamageMotion(dp));
        }
        if (dp->anim >= 14 && dp->anim < 22) {
            dp->lie = enGetLieDirection(dp->anim);
            v = enLocalWork_Status;
#ifdef VERSION_2001
            if (v & 4) {
                { f32 fa = 250.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; enSetNewSize(dp, fa, fb, fc, fd); }
            } else {
                { f32 fa = 400.0f; f32 fc = 100.0f; f32 fb = 200.0f; f32 fd = 200.0f; enSetNewSize(dp, fa, fb, fc, fd); }
#else
            if (v & 0x10) {
                enSetNewSize(dp, 150.0f, 200.0f, 100.0f, 200.0f);
            } else if (v & 4) {
                { f32 fa = 250.0f; f32 fc = 100.0f; enSetNewSize(dp, fa, 200.0f, fc, 200.0f); }
            } else {
                enSetNewSize(dp, 400.0f, 200.0f, 100.0f, 200.0f);
#endif
            }
            dp->slv = 2;
        } else {
            dp->slv = 1;
        }
        enSetHitBack(dp);
        break;
    case 1:
        if (dp->anim_n == -1 && 0.0f == dp->hb_s) {
            dp->mlv = 5;
            dp->slv = 0;
        } else if (enCheckDamage(dp)) {
            dp->slv = 0;
        }
        break;
    case 2:
        if (enCheckDamage(dp)) {
            enReduceHP(dp);
        }
        if (dp->anim_n == -1) {
            dp->mlv = 11;
            dp->slv = 0;
            enFlagResetNoDamage(dp);
        }
        break;
    }
}
