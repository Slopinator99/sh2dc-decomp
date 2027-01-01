/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s32 D_0064D808;
extern s32 D_0064D80C;
extern s32 D_0064D810;

void func_00176530(s32 arg0) {
    void *temp_a0;

    temp_a0 = (void *)(D_0064D808 + ((arg0 & 0xFFFF) * 0x10));
    M2C_FIELD(temp_a0, __int128 *, 0) = 0;
    M2C_FIELD(temp_a0, s16 *, 2) = 0x5000;
    M2C_FIELD(temp_a0, s32 *, 4) = ((s64)(D_0064D80C) & 0xFFFFFFFULL);
    D_0064D810 = D_0064D80C;
}
