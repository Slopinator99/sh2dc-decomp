/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *shTSKSetTask(s32 *, s32);
extern s32 func_00214C20;

s32 func_00214B10(s32 arg0, s32 arg1) {
    s32 i;
    _shTskTASK *p;

    for (i = 0; i < arg0; i++) {
        p = (_shTskTASK *)shTSKSetTask(&func_00214C20, 4);
        if (p != NULL) {
            p->exe.atr = 0xB;
            M2C_FIELD(p, s32 *, 0x48) = arg1;
            p->exe.mode = 0;
        } else {
            return 0;
        }
    }
    return 1;
}
