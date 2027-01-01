/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void SeCallPos(s32, Q16 *, s32, f32);
extern Q16 D_01F2B2C0;

s32 func_01F28C30(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;

    if (!((*(volatile u32 *)0x011377B8 >> 5) & 1)) {
        src = &D_01F2B2C0;
        pq = &q;
        *pq = *src;
        SeCallPos(0x9C47, pq, 2, 1.0f);
    }
    return 1;
}
