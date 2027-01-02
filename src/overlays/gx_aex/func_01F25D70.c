/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

s32 RoomNameJms(void);
void SeCallPos(s32, QuadWord *, s32, f32);
extern QuadWord D_01F26710;

void func_01F25D70(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;

    if (RoomNameJms() == 0x1D && !((*(volatile u32 *)0x011377B8 >> 21) & 1)) {
        src = &D_01F26710;
        pq = &q;
        *pq = *src;
        SeCallPos(0x3E90, pq, 8, 0.8f);
    }
}
