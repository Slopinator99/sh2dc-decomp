/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

void SeCallPos(s32, QuadWord *, s32, f32);
extern QuadWord D_01F2B2C0;

s32 func_01F28C30(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;

    if (!((*(volatile u32 *)0x011377B8 >> 5) & 1)) {
        src = &D_01F2B2C0;
        pq = &q;
        *pq = *src;
        SeCallPos(0x9C47, pq, 2, 1.0f);
    }
    return 1;
}
