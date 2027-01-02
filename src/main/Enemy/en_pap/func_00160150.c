/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckSpray(EnLOCAL_DATA *); s32 enemyGetOneHitMode(void); s32 enCheckCritical(EnLOCAL_DATA *); f32 enReduceHP(EnLOCAL_DATA *); void enAnimePause(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); void enSetTimer(EnLOCAL_DATA *, s32); void enFlagResetCritical(EnLOCAL_DATA *); f32 shRandF(void); s32 enGetDownMotion(EnLOCAL_DATA *); s32 enGetDamageMotion(EnLOCAL_DATA *); void enPAPSetAnime(EnLOCAL_DATA *, s32); void enSetBlur(void); void enFlagSetNoDamage(EnLOCAL_DATA *); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); s32 enGetMode(void); s32 enCheckDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *); s32 enReduceTimer(EnLOCAL_DATA *);
#if defined(VERSION_2001) && (defined(VERSION_PAL) || defined(VERSION_JP))
/* n0_ is filler, not game code: mwcc orders the constant arguments of a call below by a byte it never initialises,
   so the order depends on what was compiled earlier in the file, which is not in this unit. Unused inline functions emit no
   code. Found by search (docs/handmatch-plan.md). */
float g_(float, float); int h_(int, int, int); extern float q_[]; extern int p_[];
static inline void n0_(int a) { a++; q_[a] = (float)p_[a + 3]; while (a < 5) a += 7; p_[34] = h_(1, h_(a, 200, 2), h_(3, a, 2)); h_(p_[14], a - 233, -1); p_[12] = h_(1, h_(a, 216, 2), h_(3, a, 0)); while (a < 91) a += 14; q_[19] = q_[30] * 53.0f; h_(4, 25, 175); if (a == 190) p_[11] = a; g_(240.0f, q_[35]); p_[25] = p_[22] & 246; p_[29] = p_[10] & 55; h_(p_[31], a - 172, -1); h_(1, 38, 40); p_[8] = h_(1, h_(a, 188, 2), h_(3, a, 4)); }
#endif
void enPAPCtrlDamage(EnLOCAL_DATA *dp) {
    f32 d;

    switch (dp->slv) {
    case 0:
#ifndef VERSION_2001
        if (enCheckSpray(dp) && enemyGetOneHitMode() == 2) {
            dp->scp->battle.hp_rate = 0.0f;
            dp->scp->battle.hp = 0.0f;
            dp->endurance = 0.0f;
            dp->last_atk = 1;
        }
#endif
        if (dp->endurance == dp->endurance_max && !enCheckCritical(dp)) {
            enReduceHP(dp);
            enAnimePause(dp);
            enSetHitBack(dp);
            enSetTimer(dp, 10);
            dp->slv = 3;
            break;
        }
        enFlagResetCritical(dp);
        d = enReduceHP(dp);
        if (d <= 0.0f || (d < 100.0f && shRandF() > 0.8f + 0.002f * d)) {
            enPAPSetAnime(dp, enGetDownMotion(dp));
            if (dp->sslv == 1 && dp->scp->battle.hp <= 0.0f) {
                enSetBlur();
                dp->flag |= 8;
                dp->anim_s = 0x200;
                enFlagSetNoDamage(dp);
                dp->mlv = 8;
                dp->slv = 0;
            }
        } else {
            enPAPSetAnime(dp, enGetDamageMotion(dp));
        }
        if (dp->anim >= 14 && dp->anim < 22) {
            enFlagSetNoDamage(dp);
            enSetNewSize(dp, 300.0f, 250.0f, 200.0f, 250.0f);
            dp->slv = 2;
        } else {
            dp->slv = 1;
        }
        enSetHitBack(dp);
        break;
    case 1:
        if (dp->anim_n == -1 && dp->hb_s == 0.0f) {
            if ((dp->sslv == 1 || enGetMode() >= 2) && (dp->last_atk == 2 || dp->last_atk == 1)) {
                dp->mlv = 3;
                dp->slv = 0;
            } else {
                dp->mlv = 2;
                dp->slv = 0;
            }
        } else if (enCheckDamage(dp)) {
            dp->slv = 0;
        }
        break;
    case 2:
        if (dp->anim_n == -1) {
            dp->mlv = 7;
            dp->slv = 0;
            enFlagResetNoDamage(dp);
        }
        break;
    case 3:
        if (enReduceTimer(dp) <= 0) {
            dp->mlv = 2;
            dp->slv = 0;
        } else if (enCheckDamage(dp)) {
            dp->slv = 0;
        }
        break;
    }
}
