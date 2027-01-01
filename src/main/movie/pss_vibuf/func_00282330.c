/* CFLAGS: -O2,p */
#include "types.h"

s32 viBufReset();
s32 CreateSema();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 x08;
    s8 p0C[0xC];
    /* 0x18 */ s32 x18;
    s8 p1C[0x24];
    /* 0x40 */ s32 x40;
    s8 p44[0x4];
    /* 0x48 */ s64 x48;
    /* 0x50 */ s32 x50;
    /* 0x54 */ s32 x54;
} Unk282330;
s32 viBufCreate(Unk282330 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    struct { s32 x; s32 a; s32 b; s32 pad[5]; } sp20;

    arg0->x00 = arg1;
    arg0->x04 = ((u32)arg2 & 0x0FFFFFFF) | 0x20000000;
    arg0->x08 = arg3;
    arg0->x18 = arg3 << 0xB;
    arg0->x50 = arg4;
    arg0->x54 = arg5;
    sp20.b = 1;
    sp20.a = 1;
    arg0->x40 = CreateSema(&sp20);
    viBufReset(arg0);
    arg0->x48 = 0;
    return 1;
}
