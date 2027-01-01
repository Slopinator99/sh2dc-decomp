/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { s32 *owner; } Hd;
extern s8 D_00E82D80[];
void func_002BDE48(void *, s32);
void func_002BDCD0(void *, void *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s32 *x04;
    s8 p08[0x984];
    /* 0x98C */ s32 x98C;
} Unk17C2B0;
s32 sh2gfw_Reset_BlockPos(s32 id) {
    s32 i;
    s8 *b;
    s32 x;

    for (i = 0; i < 5; i++) {
        b = D_00E82D80 + i * 0xC90;
        if (((Unk17C2B0 *)b)->x04 != NULL && *((Unk17C2B0 *)b)->x04 == id) {
            x = ((Unk17C2B0 *)b)->x98C;
            func_002BDE48(b + 0xAA0, x);
            func_002BDCD0(b + 0xAE0, b + 0xAA0);
            return 1;
        }
    }
    return 0;
}
