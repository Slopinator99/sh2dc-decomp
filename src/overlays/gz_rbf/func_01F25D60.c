/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

s32 RoomNameJms(void);
int SeCallPos(int sd_no, float volume, float *pos, int status);
extern f32 D_01F26970;
extern QuadWord D_01F26980;

void func_01F25D60(void) {
    s32 v;
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;

    v = RoomNameJms();
    if (v == 0xA7) {
        SeCallPos(0x44C6, 1.0f, &D_01F26970, 0xC);
    } else if (v == 0xA9) {
        src = &D_01F26980;
        pq = &q;
        *pq = *src;
        SeCallPos(0x44C6, 0.2f, (float *)pq, 8);
    }
}
