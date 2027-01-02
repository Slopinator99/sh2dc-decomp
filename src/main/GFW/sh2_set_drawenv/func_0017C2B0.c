/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
extern s8 D_00E82D80[];
void sceVu0CopyMatrix(void *, s32);
void sceVu0InversMatrix(void *, void *);
/* What the code shows of this data; names of the fields are ours. */
s32 sh2gfw_Reset_BlockPos(s32 id) {
    s32 i;
    s8 *b;
    s32 x;

    for (i = 0; i < 5; i++) {
        b = D_00E82D80 + i * 0xC90;
        if ((s32 *)((sh2gfw_BLOCK_MAN *)b)->pB_H != NULL && *(s32 *)((sh2gfw_BLOCK_MAN *)b)->pB_H == id) {
            x = (s32)((sh2gfw_BLOCK_MAN *)b)->p_Matrices;
            sceVu0CopyMatrix(b + 0xAA0, x);
            sceVu0InversMatrix(b + 0xAE0, b + 0xAA0);
            return 1;
        }
    }
    return 0;
}
