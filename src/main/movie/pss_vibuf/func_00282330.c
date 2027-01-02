/* CFLAGS: -O2,p */
#include "types.h"

s32 viBufReset();
s32 CreateSema();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 data;
    /* 0x04 */ s32 tag;
    /* 0x08 */ s32 n;
    s8 p0C[0xC];
    /* 0x18 */ s32 buffSize;
    s8 p1C[0x24];
    /* 0x40 */ s32 sema;
    s8 p44[0x4];
    /* 0x48 */ s64 totalBytes;
    /* 0x50 */ s32 ts;
    /* 0x54 */ s32 n_ts;
} ViBufHead;
s32 viBufCreate(ViBufHead *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    struct { s32 x; s32 a; s32 b; s32 pad[5]; } sp20;

    arg0->data = arg1;
    arg0->tag = ((u32)arg2 & 0x0FFFFFFF) | 0x20000000;
    arg0->n = arg3;
    arg0->buffSize = arg3 << 0xB;
    arg0->ts = arg4;
    arg0->n_ts = arg5;
    sp20.b = 1;
    sp20.a = 1;
    arg0->sema = CreateSema(&sp20);
    viBufReset(arg0);
    arg0->totalBytes = 0;
    return 1;
}
