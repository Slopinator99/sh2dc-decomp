/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s8 pad[0x12]; u16 n; } Eff;
typedef struct { s8 pad[0x14]; Eff *e; } Lay;
u16 func_0013F020(s32);
Lay *func_0013F1E0(s32);
s32 func_001402E0(void);
s32 func_00140AE0(Eff *, s32, s32, s32, s32, s32);
void func_0013F2B0(Lay *);
void func_0013F0B0(s32);
void func_0013EBB0(s32 a, s32 b, s32 c, s32 d) {
    u16 n;
    s32 i;
    Lay *l;

    n = func_0013F020(4);
    for (i = 0; i < n; i++) {
        l = func_0013F1E0(4);
        if (l == NULL) {
            if (func_001402E0() == 0) {
                return;
            }
        } else {
            if (func_00140AE0(l->e, i, a, b, c, d) == 0) {
                func_0013F2B0(l);
                return;
            }
            l->e->n = n;
        }
    }
    func_0013F0B0(4);
}
