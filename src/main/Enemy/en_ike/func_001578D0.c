/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

f32 enGetPlayerDistance();
extern s32 enLocalWork_Data;

s32 enIKECheckOther(EnLOCAL_DATA *arg0) {
    EnLOCAL_DATA *var_s0;
    s32 var_s1;
    s8 temp_v1;
    for (var_s0 = (EnLOCAL_DATA *)&enLocalWork_Data, var_s1 = 0; var_s1 < 0x20; var_s1++, (s8 *)var_s0 += 0x110) {
        if (((s32)var_s0 != (s32)arg0) && (var_s0->kind == 7)) {
            temp_v1 = var_s0->mlv;
            if ((temp_v1 != 0xA) && (temp_v1 != 9) && (enGetPlayerDistance(var_s0) < 500.0f)) {
                return 1;
            }
        }
    }
    return 0;
}
