/* CFLAGS: -O1,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x3C];
    /* 0x40 */ f32 x40;
    /* 0x44 */ f32 x44;
} Unk25A5B0;
void HH_Class_WaterCommon_WaveElement_Time_Count(s32 arg0, u32 arg1) {
    f32 temp_f1;
    u32 var_a3;
    Unk25A5B0 *temp_a2;

    var_a3 = 0;
    while (var_a3 < arg1) {
        temp_a2 = (Unk25A5B0 *)((signed char *)(arg0 + (var_a3 * 0x54)));
        if (temp_a2->x00 != 0) {
            temp_a2->x44 += 0.033333335f;
            temp_f1 = temp_a2->x44;
            if (!(temp_f1 <= temp_a2->x40)) {
                temp_a2->x00 = 0;
            }
        }
        var_a3 += 1;
    }
}
