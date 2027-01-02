/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

s32 enGetMode();
s32 enReduceHP();
s32 enCheckDamage();
s32 enCheckSpray();
s32 enCheckDeath();
s32 enemyCountKill();
s32 enGetPlayerWeapon();
s32 enemyGetOneHitMode();
s32 enFlagResetCritical();
void enSoundCall(int, void *, f32);
s32 enSoundStop();
s32 enEDBGetDamageMotion();
s32 enEDBSetAnimeForce();

void enEDBCtrlDamage(EnLOCAL_DATA *dp, s32 state) {
    s32 r;
    f32 one;

    switch (state = dp->slv) {
    case 0:
        if ((dp->sslv == 0) && (enCheckSpray() != 0) && (enemyGetOneHitMode() != 0)) {
            { dp->mlv = 8; dp->slv = 0; };
            return;
        }
        enEDBSetAnimeForce(dp, enEDBGetDamageMotion(dp));
        if (dp->endurance <= 0.0f) {
            dp->endurance = dp->endurance_max;
        }
        enFlagResetCritical(dp);
        dp->u.edb.speed = 1.0f;
        dp->slv += 1;
        return;
    case 1:
        if (enCheckDamage() != 0) {
            enReduceHP(dp);
        }
        if ((dp->sslv == 1) && (enCheckDeath(dp) != 0)) {
            enSoundStop(0x471B);
            enSoundStop(0x471C);
            enSoundStop(0x471D);
            enSoundStop(0x471E);
            one = 1.0f;
            enSoundCall(0x471F, (s8 *)dp->scp + 0x20, one);
            enemyCountKill(dp);
            { dp->mlv = 9; dp->slv = 0; };
            return;
        }
        if (dp->anim_n != -1) {
            return;
        }
        if (dp->sslv == 0) {
            if (enCheckDeath(dp) != 0) {
                { dp->mlv = 8; dp->slv = 0; };
                return;
            }
            r = enGetPlayerWeapon();
            if (((r == 5) || (r == 2)) && (enGetMode() > 1)) {
                { dp->mlv = 5; dp->slv = 0; };
                return;
            }
            if (((r == 6) || (r == 1)) && (enGetMode() > 1)) {
                { dp->mlv = 6; dp->slv = 0; };
                return;
            }
            { dp->mlv = 1; dp->slv = 0; };
            return;
        }
        if (dp->u.edb.afford <= 0) {
            { dp->mlv = 2; dp->slv = 0; };
            return;
        }
        if ((dp->p_dist < 1500.0f) && ((enGetPlayerWeapon() != 6) || (enGetMode() < 2))) {
            { dp->mlv = 6; dp->slv = 0; };
            return;
        }
        { dp->mlv = 5; dp->slv = 0; };
        return;
    }
}
