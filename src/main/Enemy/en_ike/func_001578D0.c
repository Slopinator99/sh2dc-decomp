/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 enGetPlayerDistance();
extern s32 D_00588F10;

s32 enIKECheckOther(s32 arg0) {
    s8 *var_s0;
    s32 var_s1;
    s8 temp_v1;
    for (var_s0 = (s8 *)&D_00588F10, var_s1 = 0; var_s1 < 0x20; var_s1++, var_s0 += 0x110) {
        if (((s32)var_s0 != (s32)arg0) && (M2C_FIELD(var_s0, s8 *, 0) == 7)) {
            temp_v1 = M2C_FIELD(var_s0, s8 *, 2);
            if ((temp_v1 != 0xA) && (temp_v1 != 9) && (enGetPlayerDistance(var_s0) < 500.0f)) {
                return 1;
            }
        }
    }
    return 0;
}
