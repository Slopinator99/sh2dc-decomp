/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));
extern s32 enLocalWork_Status, D_011377B4; f32 enReduceHP(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); s32 enemyGetOneHitMode(void); f32 shRandF(void); s32 enGetDownMotion(EnLOCAL_DATA *); void enSCUAnimeReset(EnLOCAL_DATA *, s32); s32 enGetDamageMotion(EnLOCAL_DATA *); s32 enGetLieDirection(s32); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enSetHitBack(EnLOCAL_DATA *); s32 enCheckDamage(EnLOCAL_DATA *); void enKillCountUp(EnLOCAL_DATA *); void enSCUAnimeSet(EnLOCAL_DATA *, s32);
void enSCUCtrlDamage(EnLOCAL_DATA *dp) {
    f32 d;
    switch (dp->slv) {
    case 0:
        d = enReduceHP(dp);
        if (enCheckSpray(dp)) {
            switch (enemyGetOneHitMode()) {
            case 2:
                dp->scp->battle.hp_rate = 0.0f;
                dp->scp->battle.hp = 0.0f;
                d = 0.0f;
                dp->last_atk = 1;
                break;
            case 1:
            case -1:
                dp->mlv = 6;
                dp->slv = 0;
                dp->slv = -1;
                return;
            default:
                dp->mlv = 9;
                dp->slv = 0;
                return;
            }
        }
        if (d <= 0.0f || (d < 100.0f && shRandF() > 0.8f + 0.002f * d)) {
            enSCUAnimeReset(dp, enGetDownMotion(dp));
        } else {
            enSCUAnimeReset(dp, enGetDamageMotion(dp));
        }
        if (dp->anim >= 14 && dp->anim < 22) {
            dp->lie = enGetLieDirection(dp->anim);
#ifdef VERSION_2001
            { f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 225.0f; enSetNewSize(dp, fa, fb, fc, fd); }
#else
            if (!(enLocalWork_Status & 4) && dp->scp->en_first_status != 6) {
                { f32 fb = 200.0f; f32 fd = 200.0f; enSetNewSize(dp, 225.0f, fb, 100.0f, fd); }
            } else {
                enSetNewSize(dp, 150.0f, 200.0f, 100.0f, 200.0f);
            }
#endif
            dp->slv = 2;
        } else {
            dp->slv = 1;
        }
        enSetHitBack(dp);
        break;
    case 1:
        if (dp->anim_n == -1 && 0.0f == dp->hb_s) {
            dp->mlv = 1;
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
            if (dp->sslv == V2001(0x40, 0x20)) {
                dp->scp->battle.hp = 0.0f;
                dp->scp->battle.hp_rate = 0.0f;
                dp->endurance = 0.0f;
                enKillCountUp(dp);
                D_011377B4 |= 0x200;
                enSCUAnimeSet(dp, 0x20);
                dp->mlv = 11;
                dp->slv = 0;
            } else {
#ifdef VERSION_2001
                do {
                    dp->mlv = 10;
                    dp->slv = 0;
                } while (0);
#else
                dp->mlv = 10;
                dp->slv = 0;
#endif
            }
        }
        break;
    }
}
