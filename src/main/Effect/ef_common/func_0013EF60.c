/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
void *func_0013F1E0(s32);
s32 func_00216060(s8 *, s32, void *, void *);
void func_0013F2B0(s8 *);
void func_0013F0B0(s32);
void func_0013EF60(void *a, void *b) {
    s8 *p;
    s32 i;

    for (i = 0; i < 1; i++) {
        p = func_0013F1E0(8);
        if (p == NULL) {
            return;
        }
        if (func_00216060(M2C_FIELD(p, s8 **, 0x14), i, a, b) == 0) {
            func_0013F2B0(p);
            return;
        }
        M2C_FIELD(M2C_FIELD(p, s8 **, 0x14), s16 *, 0x12) = 1;
    }
    func_0013F0B0(8);
}
