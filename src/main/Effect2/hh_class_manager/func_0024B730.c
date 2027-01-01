/* CFLAGS: -O1,p */
/* ClassAssociation_DataPool_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 func_00298670();

s32 ClassAssociation_DataPool_Initialize(s8 *arg0, s32 arg1) {
    s32 var_v0;
    u32 var_v1;
    s8 *temp_a0;
    s8 *temp_s0;
    s8 *var_a0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_s0 = (signed char *)(M2C_FIELD(arg0, s32 *, 4) + (arg1 * 0x10));
        temp_a0 = M2C_FIELD(temp_s0, s8 **, 8);
        if (temp_a0 != NULL) {
            func_00298670(temp_a0, 0, M2C_FIELD(temp_s0, s32 *, 0) * M2C_FIELD(temp_s0, s32 *, 4));
            var_a0 = M2C_FIELD(temp_s0, s8 **, 8);
            var_v1 = 0;
            while (var_v1 < (M2C_FIELD(temp_s0, s32 *, 4) - 1)) {
                M2C_FIELD(var_a0, s8 **, 4) = var_a0 + M2C_FIELD(temp_s0, s32 *, 0);
                var_v1 += 1;
                var_a0 = M2C_FIELD(var_a0, s8 **, 4);
            }
            M2C_FIELD(var_a0, s8 **, 4) = NULL;
            M2C_FIELD(temp_s0, s8 **, 0xC) = M2C_FIELD(temp_s0, s8 **, 8);
            var_v0 = 1;
        }
    }
    return var_v0;
}
