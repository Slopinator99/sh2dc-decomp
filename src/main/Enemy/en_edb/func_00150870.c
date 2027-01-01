/* CFLAGS: -O1,p */
#include "types.h"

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
void enEDBCtrlDamage(s8 *dp, s32 state) {
    s32 r;
    f32 one;

    switch (state = B(3)) {
    case 0:
        if ((B(4) == 0) && (enCheckSpray() != 0) && (func_00145DC0() != 0)) {
            SET(8);
            return;
        }
        func_00151CE0(dp, enEDBGetDamageMotion(dp));
        if (M2C_FIELD(dp, f32 *, 0x50) <= 0.0f) {
            M2C_FIELD(dp, f32 *, 0x50) = M2C_FIELD(dp, f32 *, 0x54);
        }
        enFlagResetCritical(dp);
        M2C_FIELD(dp, f32 *, 0xD8) = 1.0f;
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
            enSoundCall(0x471F, M2C_FIELD(dp, s8 **, 0x20) + 0x20, one);
            func_001459D0(dp);
            SET(9);
            return;
        }
        if (M2C_FIELD(dp, s32 *, 0x14) != -1) {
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
        if ((M2C_FIELD(dp, f32 *, 0x9C) < 1500.0f) && ((enGetPlayerWeapon() != 6) || (enGetMode() < 2))) {
            SET(6);
            return;
        }
        SET(5);
        return;
    }
}
