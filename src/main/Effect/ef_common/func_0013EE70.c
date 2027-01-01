/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
u16 func_0013F020(s32);
void *func_0013F1E0(s32);
s32 func_0013D390(s8 *, s32, void *, void *, void *);
void func_0013F2B0(s8 *);
void func_0013F0B0(s32);
void func_0013EE70(void *a, void *b, void *c) {
    s8 *p;
    s32 i;
    u16 n;

    n = func_0013F020(6);
    for (i = 0; i < n; i++) {
        p = func_0013F1E0(6);
        if (p == NULL) {
            return;
        }
        if (func_0013D390(M2C_FIELD(p, s8 **, 0x14), i, a, b, c) == 0) {
            func_0013F2B0(p);
            return;
        }
        M2C_FIELD(M2C_FIELD(p, s8 **, 0x14), s16 *, 0x12) = n;
    }
    func_0013F0B0(6);
}
