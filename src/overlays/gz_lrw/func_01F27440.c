/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

s32 RoomNameJms(void);
void SeCallPos(s32, QuadWord *, s32, f32);
extern QuadWord D_01F298F0;
extern QuadWord D_01F29900;

void func_01F27440(void) {
    QuadWord a;
    QuadWord b;
    QuadWord *src;
    QuadWord *pq;
    s32 v;

    v = RoomNameJms();
    if (v == 0x88) {
        src = &D_01F298F0;
        pq = &a;
        *pq = *src;
        SeCallPos(0x465A, pq, 8, 1.0f);
    } else if (v == 0x87 && ((*(volatile u32 *)0x011377D8 >> 7) & 1)) {
        src = &D_01F29900;
        pq = &b;
        *pq = *src;
        SeCallPos(0x427C, pq, 8, 1.0f);
    }
}
