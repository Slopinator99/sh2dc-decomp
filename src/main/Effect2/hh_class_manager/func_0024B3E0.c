/* CFLAGS: -O1,p */
/* FreeInstance_Stack_Pop (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *FreeInstance_Stack_Pop(s8 *arg0) {
    s8 *temp_a1;
    s8 *temp_v1;
    s8 *var_v0;

    var_v0 = NULL;
    temp_a1 = M2C_FIELD(arg0, s8 **, 0x10);
    if (temp_a1 != NULL) {
        var_v0 = temp_a1;
        M2C_FIELD(arg0, s8 **, 0x10) = M2C_FIELD(temp_a1, s8 **, 0x54);
        temp_v1 = M2C_FIELD(arg0, s8 **, 0x10);
        if (temp_v1 != NULL) {
            M2C_FIELD(temp_v1, s32 *, 0x50) = 0;
        }
        M2C_FIELD(temp_a1, s32 *, 0x50) = 0;
        M2C_FIELD(temp_a1, s8 **, 0x54) = NULL;
    }
    return var_v0;
}
