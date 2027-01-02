/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enReduceHP();
s32 enCheckDamage();
s32 enCheckSpray();
s32 enCheckDeath();
s32 enSetHitBack();
void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32);
s32 enemyCountKill();
s32 enIKECheckNearPlayer();
s32 enIKEGetDamageMotion();
s32 enIKESetAnime();

void enIKECtrlDamage(EnLOCAL_DATA *dp) {
    SubCharacter *sc;
    s32 k;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    if (dp->slv == 0) {
        *(s32 *)&dp->trz = 0;
        *(s32 *)&dp->trx = 0;
        if (dp->last_atk == 0x11) {
            sc = dp->scp;
            sc->battle.damage /= ++dp->u.ike.pipe_count;
            k = dp->u.ike.pipe_count;
            if (k > 4) {
                if (k >= 8) {
                    dp->u.ike.pipe_count = 0;
                }
                enReduceHP(dp);
                if (enCheckDeath(dp) == 0) {
                    dp->mlv = 4;
                    dp->slv = 0;
                    return;
                }
            }
        } else {
            dp->u.ike.pipe_count = 0;
            if (dp->last_atk == 0xE) {
                sc = dp->scp;
                sc->battle.damage *= 2.0f;
            }
        }
        enReduceHP(dp);
        if (enCheckSpray(dp) != 0) {
            *(s32 *)&dp->scp->battle.hp_rate = 0;
            *(s32 *)&dp->scp->battle.hp = 0;
            dp->mlv = 0xA;
            dp->slv = 0;
            return;
        }
        enIKESetAnime(dp, enIKEGetDamageMotion(dp));
        enSetHitBack(dp);
        dp->hb_s *= 0.5f;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        a = 150.0f; c = 400.0f; d = 600.0f; b = 500.0f;
#else
        b = 500.0f;
        c = 400.0f;
        a = 150.0f;
        d = 600.0f;
#endif
        enSetNewSize(dp, a, b, c, d);
        dp->slv += 1;
    }
    if (enCheckDamage(dp) != 0) {
        enReduceHP(dp);
        enSetHitBack(dp);
        dp->hb_s *= 0.5f;
    }
    if (dp->anim_n == -1) {
        dp->scp->pos.y = -1640.0f;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        a = 150.0f; b = 775.0f; d = 600.0f; c = 500.0f;
#else
        b = V2001(710.0f, 725.0f);
        d = 600.0f;
        a = 150.0f;
        c = 500.0f;
#endif
        enSetNewSize(dp, a, b, c, d);
        if (enCheckDeath(dp) != 0) {
            enemyCountKill(dp);
            dp->mlv = 0xA;
            dp->slv = 0;
        } else {
            dp->mlv = 3;
            dp->slv = 0;
        }
    }
    enIKECheckNearPlayer(dp);
}
