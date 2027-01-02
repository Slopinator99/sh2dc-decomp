/* CFLAGS: -O1,p */
#include "types.h"
#include "movie/pss.h"

s32 shSemaSignal();
s32 setD3_CHCR();
s32 setD4_CHCR();
s32 WaitSema();

/* What the code shows of this data; names of the fields are ours. */
s32 viBufStopDMA(ViBuf *arg0) {
    WaitSema(arg0->sema);
    arg0->isActive = 0;
    setD4_CHCR(5);
    arg0->env.d4madr = *(volatile s32 *)0x1000B410;
    arg0->env.d4tadr = *(volatile s32 *)0x1000B430;
    arg0->env.d4qwc = *(volatile s32 *)0x1000B420;
    arg0->env.d4chcr = *(volatile s32 *)0x1000B400;
    do {
        volatile s32 *p = (volatile s32 *)0x10002010;
        if (!(*p & 0xF0)) break;
    } while (1);
    setD3_CHCR(0);
    arg0->env.d3madr = *(volatile s32 *)0x1000B010;
    arg0->env.d3qwc = *(volatile s32 *)0x1000B020;
    arg0->env.d3chcr = *(volatile s32 *)0x1000B000;
    arg0->env.ipubp = *(volatile s32 *)0x10002020;
    arg0->env.ipuctrl = *(volatile s32 *)0x10002010;
    shSemaSignal(arg0->sema);
    return 1;
}
