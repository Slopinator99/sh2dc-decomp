/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void SeCallPos(s32, QuadWord *, s32, f32);
extern QuadWord D_01F27470;

s32 func_01F26790(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(*(volatile s32 *)0x3FF780, 1);
        playerRequestEventAnime(0x65);
        src = &D_01F27470;
        pq = &q;
        *pq = *src;
        SeCallPos(0x4A4B, pq, 0, 1.0f);
        *(volatile s32 *)0x01137720 = 0xA;
        *(volatile s32 *)0x01137718 = 0;
    case 0xA:
        if (evMessageStep(4) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        playerSetEventFlag4000(*(volatile s32 *)0x3FF780, 0);
        return 1;
    }
    return 0;
}
