/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void func_0017B5D0(Q16 *p, s32 n) {
    while (n > 0) {
        n--;
        p[n].v = 0;
    }
}
