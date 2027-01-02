/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

void SeCallPos(s32, QuadWord *, s32, f32);
extern QuadWord D_01F271D0;

s32 func_01F25F30(void) {
    QuadWord q;
    QuadWord *src = &D_01F271D0;
    QuadWord *pq = &q;

    *pq = *src;
    SeCallPos(0x428D, pq, 4, 1.0f);
    return 1;
}
