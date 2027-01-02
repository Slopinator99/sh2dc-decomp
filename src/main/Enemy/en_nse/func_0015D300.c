/* CFLAGS: -O2,p */
#pragma global_optimizer off
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
f32 enReduceHP(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); s32 enemyGetOneHitMode(void); f32 shRandF(void); void enNSEAnimeSet(EnLOCAL_DATA *, s32); s32 enGetDownMotion(EnLOCAL_DATA *); void enNSEAnimeReset(EnLOCAL_DATA *, s32); s32 enGetDamageMotion(EnLOCAL_DATA *); s32 enGetLieDirection(s32); void enFlagSetNoDamage(EnLOCAL_DATA *); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enSetHitBack(EnLOCAL_DATA *); s32 enCheckDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *); extern s32 enLocalWork_Status;
void enNSECtrlDamage(EnLOCAL_DATA *dp) {
    f32 d;
    switch (dp->slv) {
    case 0:
        d = enReduceHP(dp);
        if (enCheckSpray(dp)) {
            if (enemyGetOneHitMode() == 2) {
                *(s32 *)&dp->scp->battle.hp_rate = 0;
                *(s32 *)&dp->scp->battle.hp = 0;
                d = 0.0f;
                dp->last_atk = 1;
            } else {
                dp->mlv = 5;
                dp->slv = 0;
                break;
            }
        }
        if (d <= 0.0f || (d < 100.0f && shRandF() > 0.8f + 0.002f * d)) {
            enNSEAnimeSet(dp, enGetDownMotion(dp));
        } else {
            enNSEAnimeReset(dp, enGetDamageMotion(dp));
        }
        if (dp->anim >= 14 && dp->anim <= 21) {
            dp->lie = enGetLieDirection(dp->anim);
            enFlagSetNoDamage(dp);
            if (enLocalWork_Status & 4) {
                f32 h = 100.0f;
                enSetNewSize(dp, 200.0f, 200.0f, h, 200.0f);
            } else {
                enSetNewSize(dp, 400.0f, 200.0f, 100.0f, 200.0f);
            }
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
        if (dp->anim_n == -1) {
            dp->mlv = 6;
            dp->slv = 0;
            enFlagResetNoDamage(dp);
        }
        break;
    }
}
