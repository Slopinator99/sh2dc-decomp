/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetMode();
s32 enReduceHP();
s32 enCheckDamage();
s32 enCheckSpray();
s32 enCheckDeath();
s32 func_001459D0();
s32 enGetPlayerWeapon();
s32 func_00145DC0();
s32 enFlagResetCritical();
void enSoundCall(int, void *, f32);
s32 enSoundStop();
s32 enEDBGetDamageMotion();
s32 func_00151CE0();

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SET(m) { B(2) = m; B(3) = 0; }
void enEDBCtrlDamage(EnLOCAL_DATA *dp, s32 state) {
    s32 r;
    f32 one;

    switch (state = B(3)) {
    case 0:
        if ((B(4) == 0) && (enCheckSpray() != 0) && (func_00145DC0() != 0)) {
            SET(8);
            return;
        }
        func_00151CE0(dp, enEDBGetDamageMotion(dp));
        if (dp->endurance <= 0.0f) {
            dp->endurance = dp->endurance_max;
        }
        enFlagResetCritical(dp);
        dp->u.edb.speed = 1.0f;
        B(3) += 1;
        return;
    case 1:
        if (enCheckDamage() != 0) {
            enReduceHP(dp);
        }
        if ((B(4) == 1) && (enCheckDeath(dp) != 0)) {
            enSoundStop(0x471B);
            enSoundStop(0x471C);
            enSoundStop(0x471D);
            enSoundStop(0x471E);
            one = 1.0f;
            enSoundCall(0x471F, (s8 *)dp->scp + 0x20, one);
            func_001459D0(dp);
            SET(9);
            return;
        }
        if (dp->anim_n != -1) {
            return;
        }
        if (B(4) == 0) {
            if (enCheckDeath(dp) != 0) {
                SET(8);
                return;
            }
            r = enGetPlayerWeapon();
            if (((r == 5) || (r == 2)) && (enGetMode() > 1)) {
                SET(5);
                return;
            }
            if (((r == 6) || (r == 1)) && (enGetMode() > 1)) {
                SET(6);
                return;
            }
            SET(1);
            return;
        }
        if (B(0xE2) <= 0) {
            SET(2);
            return;
        }
        if ((dp->p_dist < 1500.0f) && ((enGetPlayerWeapon() != 6) || (enGetMode() < 2))) {
            SET(6);
            return;
        }
        SET(5);
        return;
    }
}
