/* CFLAGS: -O1,p */
#pragma fast_fptosi on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCalcTimer();
void enSoundCall(s32, f32, s32);
f32 shRandF();
f32 shSway1f(f32, f32);

void func_0016E750(s8 *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_v1 > 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = temp_v1 - 1;
        return;
    }
    if (shRandF() < 0.1f) {
        enSoundCall(0x4274, 1.0f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
        M2C_FIELD(arg0, s32 *, 0xAC) = enCalcTimer(0x78);
    } else {
        enSoundCall(0x4273, 1.0f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
        M2C_FIELD(arg0, s32 *, 0xAC) = enCalcTimer(0x18);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(arg0, s32 *, 0xAC) + (s32)shSway1f(0.2f * -M2C_FIELD(arg0, s32 *, 0xAC), 0.1f);
}
