/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void sh2gfw_util_zeroq(Q16 *p, s32 n) {
    while (n > 0) {
        n--;
        p[n].v = 0;
    }
}
