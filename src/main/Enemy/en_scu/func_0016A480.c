/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
void enSoundCall(s32, f32, s32);
f32 shRandF();
f32 shGetDT();

void enSCUSoundLife(s8 *arg0) {
    f32 temp_f20;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_v1 < 0x12C) {
        M2C_FIELD(arg0, s32 *, 0xAC) = temp_v1 + 1;
        return;
    }
    if ((M2C_FIELD(arg0, s8 *, 9) == 2) || (temp_f20 = shRandF(), (temp_f20 < (0.2f * shGetDT())))) {
        enSoundCall(M2C_BITWISE(s32, (8.0f * shRandF())) + 0x2EE1, 1.0f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}
