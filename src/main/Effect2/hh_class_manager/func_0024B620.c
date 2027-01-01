/* CFLAGS: -O1,p */
/* FreeDataBlock_Stack_Push (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 func_00298670();

s32 FreeDataBlock_Stack_Push(s8 *arg0, s8 *arg1) {
    s8 *temp_v0;

    func_00298670(arg1, 0, M2C_FIELD(arg0, s32 *, 0));
    temp_v0 = M2C_FIELD(arg0, s8 **, 0xC);
    if (temp_v0 != NULL) {
        M2C_FIELD(arg1, s8 **, 4) = temp_v0;
        M2C_FIELD(arg0, s8 **, 0xC) = arg1;
    } else {
        M2C_FIELD(arg0, s8 **, 0xC) = arg1;
    }
    return 1;
}
