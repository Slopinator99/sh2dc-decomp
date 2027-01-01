/* shTSKSetTaskPrev (src/taskman/shtskman.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s32 D_010F6BE0;
extern void *D_010F6BE8;

void *shTSKSetTaskPrev(void *arg0, s32 arg1) {
    void *temp_a3;
    void *temp_v0;

    if (D_010F6BE0 != 0) {
        temp_v0 = D_010F6BE8;
        temp_a3 = M2C_FIELD(arg0, void **, 8);
        D_010F6BE8 = M2C_FIELD(temp_v0, void **, 4);
        D_010F6BE0 -= 1;
        M2C_FIELD(temp_v0, void **, 8) = temp_a3;
        M2C_FIELD(temp_v0, void **, 4) = arg0;
        M2C_FIELD(temp_v0, s32 *, 0) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, void **, 8) = temp_v0;
        M2C_FIELD(temp_a3, void **, 4) = temp_v0;
        return temp_v0;
    }
    return NULL;
}
