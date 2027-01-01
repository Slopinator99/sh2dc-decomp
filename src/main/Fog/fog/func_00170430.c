/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s8 pad[0x28]; u64 key; } __attribute__((aligned(16))) Obj;
extern s16 D_005BA3E8;
extern s8 D_005A4590[];
Obj *func_00170510();
void func_00170430(u64 key) {
    register Obj *d;
    register Obj *s;
    s16 n;

    d = func_00170510();
    if (d != NULL) {
        n = --D_005BA3E8;
        s = (Obj *)(D_005A4590 + n * 0x30 + 0x13D80);
        if (s->key != key) {
            asm {
                lq t0, 0(s)
                lq t1, 0x10(s)
                lq t2, 0x20(s)
                sq t0, 0(d)
                sq t1, 0x10(d)
                sq t2, 0x20(d)
            }
        }
    }
}
