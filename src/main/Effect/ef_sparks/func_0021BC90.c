/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

f32 EFCTGetPassingTimePerFrame();

/* What the code shows of this data; names of the fields are ours. */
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
            ((EFCTSparksObject *)temp_v1)->plane[0].timer = ((EFCTSparksObject *)temp_v1)->plane[0].timer + temp_f0;
            if (!(((EFCTSparksObject *)temp_v1)->plane[0].timer <= ((EFCTSparksObject *)temp_v1)->plane[0].life_span)) {
                ((EFCTSparksObject *)temp_v1)->plane[0].timer = 0.0f;
            }
            var_s0 += 1;
        }
    }
}
