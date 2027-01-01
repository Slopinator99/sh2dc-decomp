/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
typedef struct { s32 *owner; } Hd;
extern s8 D_00E82D80[];
void func_002BDE48(void *, s32);
void func_002BDCD0(void *, void *);
s32 sh2gfw_Reset_BlockPos(s32 id) {
    s32 i;
    s8 *b;
    s32 x;

    for (i = 0; i < 5; i++) {
        b = D_00E82D80 + i * 0xC90;
        if (M2C_FIELD(b, s32 **, 4) != NULL && *M2C_FIELD(b, s32 **, 4) == id) {
            x = M2C_FIELD(b, s32 *, 0x98C);
            func_002BDE48(b + 0xAA0, x);
            func_002BDCD0(b + 0xAE0, b + 0xAA0);
            return 1;
        }
    }
    return 0;
}
