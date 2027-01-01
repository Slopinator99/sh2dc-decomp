/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void enInitPath(void *, f32);
s32 enCheckDamage(s8 *);
void enTY2CheckCreateCharacter(s8 *);
void enResetDamage(s8 *);
void enTY2CtrlCeiling(s8 *dp) {
    s8 *sc;

    if (dp[3] == 0) {
        M2C_FIELD(dp, s32 *, 0x10) |= 0x42;
        M2C_FIELD(dp, s32 *, 0x74) = 0;
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x30) = 0.0f;
        M2C_FIELD(dp, f32 *, 0x78) = 3.1415927f;
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x38) = 3.1415927f;
        sc = M2C_FIELD(dp, s8 **, 0x20);
        enInitPath(dp + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        dp[3]++;
    }
    if (enCheckDamage(dp)) {
        enTY2CheckCreateCharacter(dp);
        enResetDamage(dp);
    } else {
        dp[8] = 0;
    }
}
