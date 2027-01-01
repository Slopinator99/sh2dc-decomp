/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0018A8D0();
s32 func_0018A940();
s32 func_0018A9E0();
s32 func_001BAAB0();

typedef struct { s32 a; s32 b; } E;

void func_001B71B0(E *p) {
    if (func_001BAAB0(0) != 0) {
        func_0018A940();
        for (; p->a != 0; p++) {
            func_0018A9E0(p->a, p->b);
        }
    } else {
        for (; p->a != 0; p++) {
            func_0018A8D0(p->a, p->b);
        }
    }
}
