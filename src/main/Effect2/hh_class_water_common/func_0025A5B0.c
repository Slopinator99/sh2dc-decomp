/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

/* What the code shows of this data; names of the fields are ours. */
void HH_Class_WaterCommon_WaveElement_Time_Count(s32 arg0, u32 arg1) {
    f32 temp_f1;
    u32 var_a3;
    Wave_Element *temp_a2;

    var_a3 = 0;
    while (var_a3 < arg1) {
        temp_a2 = (Wave_Element *)((signed char *)(arg0 + (var_a3 * 0x54)));
        if (temp_a2->Enable != 0) {
            temp_a2->Timer += 0.033333335f;
            temp_f1 = temp_a2->Timer;
            if (!(temp_f1 <= temp_a2->Lost_Time)) {
                temp_a2->Enable = 0;
            }
        }
        var_a3 += 1;
    }
}
