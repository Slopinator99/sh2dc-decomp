/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 EFCTGetPassingTimePerFrame();

void CountSparksLifeTimer(s32 arg0) {
    f32 temp_f0;
    s32 temp_s1;
    s32 var_a0;
    s32 var_s0;
    s8 *temp_v1;

    var_a0 = arg0;
    temp_s1 = var_a0;
    if (temp_s1 != 0) {
        var_s0 = 0;
        while (var_s0 < 2) {
            temp_f0 = EFCTGetPassingTimePerFrame(var_a0);
            temp_v1 = (signed char *)((u8 *)(var_s0 * 0x60) + (u32)temp_s1);
            var_a0 = (int)(temp_v1 + 0x90);
            M2C_FIELD(temp_v1, f32 *, 0x90) = M2C_FIELD(temp_v1, f32 *, 0x90) + temp_f0;
            if (!(M2C_FIELD(temp_v1, f32 *, 0x90) <= M2C_FIELD(temp_v1, f32 *, 0x94))) {
                M2C_FIELD(temp_v1, f32 *, 0x90) = 0.0f;
            }
            var_s0 += 1;
        }
    }
}
