/* CFLAGS: -O1,p */
#include "types.h"
#include "Effect2/hh_class_flame_03.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00289410();
s32 rand();
extern s32 D_003A9750;

s32 func_002892F0(HH_Object_Flame_03 *arg0, ImpactQueue_Element *arg1) {
    s32 var_v0;
    s32 temp_v1;
    u32 var_s0;
    u32 *temp_s1;
    s8 *temp_s3;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    temp_v1 = arg1->Option.Int_Value[0];
    var_v0 = temp_v1 & 7;
    if ((temp_v1 < 0) && (var_v0 != 0)) {
        var_v0 -= 8;
    }
    arg1->Option.Int_Value[0] = var_v0;
    temp_s1 = (unsigned int *)((s32 *)((s8 *)&D_003A9750 + ((arg1->Option.Int_Value[0] * 0x60))));
    var_s0 = 0;
    while (var_s0 < *temp_s1) {
        temp_s3 = (s8 *)arg0 + (var_s0 * 0x50) + 0x30;
        func_00289410(temp_s3, temp_s1);
        M2C_FIELD(temp_s3, f32 *, 0x30) = M2C_FIELD(temp_s3, f32 *, 0x3C) * (0.01f * (rand() % 100));
        var_s0 += 1;
    }
    arg0->x18[0] = 0x64;
    return 1;
}
