/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void HH_Class_WaterCommon_WaveElement_Time_Count(s32 arg0, u32 arg1) {
    f32 temp_f1;
    u32 var_a3;
    s8 *temp_a2;

    var_a3 = 0;
    while (var_a3 < arg1) {
        temp_a2 = (signed char *)(arg0 + (var_a3 * 0x54));
        if (M2C_FIELD(temp_a2, s32 *, 0) != 0) {
            M2C_FIELD(temp_a2, f32 *, 0x44) += 0.033333335f;
            temp_f1 = M2C_FIELD(temp_a2, f32 *, 0x44);
            if (!(temp_f1 <= M2C_FIELD(temp_a2, f32 *, 0x40))) {
                M2C_FIELD(temp_a2, s32 *, 0) = 0;
            }
        }
        var_a3 += 1;
    }
}
