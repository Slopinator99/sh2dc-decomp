/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *shTSKSetTask(s32 *, s32);
extern s32 func_00214640;

s32 EFCTSetRainDrop(s32 arg0) {
    s32 i;
    s8 *p;

    for (i = 0; i < arg0; i++) {
        p = shTSKSetTask(&func_00214640, 4);
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x10) = 0xA;
            M2C_FIELD(p, s32 *, 0x48) = 0;
            M2C_FIELD(p, s32 *, 0xC) = 0;
        } else {
            return 0;
        }
    }
    return 1;
}
