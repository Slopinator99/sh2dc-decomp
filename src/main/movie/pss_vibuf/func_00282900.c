/* CFLAGS: -O1,p */
#include "types.h"

s32 func_001E9DF0();
s32 setD3_CHCR();
s32 setD4_CHCR();
s32 WaitSema();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x1C];
    /* 0x1C */ s32 x1C;
    /* 0x20 */ s32 x20;
    /* 0x24 */ s32 x24;
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 x38;
    /* 0x3C */ s32 x3C;
    /* 0x40 */ s32 x40;
    /* 0x44 */ s32 x44;
} Unk282900;
s32 viBufStopDMA(Unk282900 *arg0) {
    WaitSema(arg0->x40);
    arg0->x44 = 0;
    setD4_CHCR(5);
    arg0->x1C = *(volatile s32 *)0x1000B410;
    arg0->x20 = *(volatile s32 *)0x1000B430;
    arg0->x24 = *(volatile s32 *)0x1000B420;
    arg0->x28 = *(volatile s32 *)0x1000B400;
    do {
        volatile s32 *p = (volatile s32 *)0x10002010;
        if (!(*p & 0xF0)) break;
    } while (1);
    setD3_CHCR(0);
    arg0->x2C = *(volatile s32 *)0x1000B010;
    arg0->x30 = *(volatile s32 *)0x1000B020;
    arg0->x34 = *(volatile s32 *)0x1000B000;
    arg0->x38 = *(volatile s32 *)0x10002020;
    arg0->x3C = *(volatile s32 *)0x10002010;
    func_001E9DF0(arg0->x40);
    return 1;
}
