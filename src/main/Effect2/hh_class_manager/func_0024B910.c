/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 func_00298670(void *, s32, s32);

s32 InstanceTable_All_Initialize(s8 *arg0) {
    s32 var_v0;
    u32 var_v1;
    s8 *var_a0;
    s8 *var_a1;

    var_v0 = 0;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        func_00298670((s8 *)(M2C_FIELD(arg0, s8 **, 0x10)), 0, M2C_FIELD(arg0, u32 *, 0x14) * 0x60);
        M2C_FIELD(arg0, s8 **, 0x20) = M2C_FIELD(arg0, s8 **, 0x10);
        func_00298670(M2C_FIELD(arg0, s8 **, 0x1C), 0, M2C_FIELD(arg0, s32 *, 0xC) * 4);
        var_a0 = M2C_FIELD(arg0, s8 **, 0x10);
        var_a1 = NULL;
        var_v1 = 0;
        while (var_v1 < M2C_FIELD(arg0, u32 *, 0x14)) {
            M2C_FIELD(var_a0, s8 **, 0x50) = var_a1;
            M2C_FIELD(var_a0, s8 **, 0x54) = var_a0 + 0x60;
            var_a1 = var_a0;
            var_v1 += 1;
            var_a0 += 0x60;
        }
        M2C_FIELD(var_a0, s32 *, -0xC) = 0;
        var_v0 = 1;
    }
    return var_v0;
}
