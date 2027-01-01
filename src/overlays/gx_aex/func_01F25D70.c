/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 func_1B8E10(void);
void func_198B10(s32, Q16 *, s32, f32);
extern Q16 D_01F26710;

void func_01F25D70(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;

    if (func_1B8E10() == 0x1D && !((*(volatile u32 *)0x011377B8 >> 21) & 1)) {
        src = &D_01F26710;
        pq = &q;
        *pq = *src;
        func_198B10(0x3E90, pq, 8, 0.8f);
    }
}
