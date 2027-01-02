/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); s32 enemyGetOneHitMode(void); void enReduceHP(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); s32 enCheckDeath(EnLOCAL_DATA *); void enBOSSetAnime(EnLOCAL_DATA *, s32);
s32 enBOSCheckDamage(EnLOCAL_DATA *dp) {
    EnLOCAL_DATA *tp;
    if (enCheckDamage(dp) == 0) {
        return 0;
    }
    if (dp->last_atk >= 0x15 && dp->last_atk <= 0x16) {
        dp->scp->battle.damage *= 2.0f;
    } else if (dp->last_atk == 0xE || dp->last_atk == 0x11) {
        dp->scp->battle.damage *= 5.0f;
    }
    if ((dp->last_atk == 8 || dp->last_atk == 9) && enemyGetOneHitMode() == 2) {
        ((SubCharacter *)dp->scp)->battle.hp = 0.0f;
    }
    enReduceHP(dp);
    enSetHitBack(dp);
    dp->flag &= ~0x8000;
    if (enCheckDeath(dp)) {
        tp = ((EnLOCAL_DATA *)((EnLOCAL_DATA *)dp)->u.bos.insect_dp);
        if (tp && tp->kind && tp->mlv < 2) {
            tp->mlv = 2;
        }
        dp->mlv = 5;
        dp->slv = 0;
        return 2;
    }
    if ((dp->anim == 1 && dp->last_atk != 2 && dp->last_atk != 1) || dp->last_atk == 0xE || dp->last_atk == 0x11 || dp->last_atk == 0x15 || dp->last_atk == 0x16) {
        enBOSSetAnime(dp, 8);
        return 1;
    }
    return 0;
}
