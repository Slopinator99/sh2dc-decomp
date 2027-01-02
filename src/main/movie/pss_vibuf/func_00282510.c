/* CFLAGS: -O1,p */
#include "types.h"
#include "movie/pss.h"

s32 shSemaSignal();
s32 WaitSema();

/* What the code shows of this data; names of the fields are ours. */
void viBufBeginPut(ViBuf *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 temp_v1;
    s32 temp_a2;
    s32 temp_hi;
    s32 *temp_s0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 tx, ty;

    temp_s0 = arg4;
    WaitSema(arg0->sema);
    temp_v1 = arg0->dmaN;
    tx = (arg0->dmaStart + temp_v1) << 0xB;
    temp_a2 = ((arg0->n - 2) - temp_v1) << 0xB;
    temp_a1 = arg0->readBytes;
    ty = tx + temp_a1;
    temp_a3 = arg0->buffSize;
    temp_hi = ty % temp_a3;
    temp_a0 = temp_a2 - temp_a1;
    if ((temp_a3 - temp_hi) >= temp_a0) {
        *arg1 = (s32)arg0->data + temp_hi;
        *arg2 = temp_a0;
        *arg3 = 0;
        *temp_s0 = 0;
    } else {
        *arg1 = (s32)arg0->data + temp_hi;
        *arg2 = arg0->buffSize - temp_hi;
        *arg3 = (s32)arg0->data;
        *temp_s0 = temp_a0 - (arg0->buffSize - temp_hi);
    }
    shSemaSignal(arg0->sema, temp_a1, temp_a2, temp_a3);
}
