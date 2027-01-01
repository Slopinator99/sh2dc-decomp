/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001BAAB0();
typedef struct { s32 a; s8 pad[0x28]; s32 b; } S;
extern S D_003996E0;

s32 func_0027C0D0(void) {
    S *p = &D_003996E0;
    s32 v;
    s32 r;

    v = p->a;
    if (func_001BAAB0(v) != 0) {
        r = 1;
    } else {
        r = p->b;
    }
    return (v << 0x10) | r;
}
