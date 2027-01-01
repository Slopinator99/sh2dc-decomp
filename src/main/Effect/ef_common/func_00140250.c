/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s8 *D_010F6C00;
s8 *func_0019C180(s32, s8 *, s32);
void func_0013F2B0(s8 *);
void func_00140250(s16 id) {
    s8 *p;
    s8 *q;

    p = M2C_FIELD(D_010F6C00, s8 **, 4);
    p = func_0019C180(id, p, 4);
    while (p != NULL) {
        func_0013F2B0(p);
        q = M2C_FIELD(p, s8 **, 4);
        p = func_0019C180(id, q, 4);
    }
}
