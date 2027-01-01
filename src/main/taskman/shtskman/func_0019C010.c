/* shTSKSetTaskPrev (src/taskman/shtskman.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
extern s32 D_010F6BE0;
extern void *D_010F6BE8;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ void *x04;
} Unk19C010;
void *shTSKSetTaskPrev(_shTskTASK *arg0, s32 arg1) {
    Unk19C010 *temp_a3;
    _shTskTASK *temp_v0;

    if (D_010F6BE0 != 0) {
        temp_v0 = D_010F6BE8;
        temp_a3 = arg0->exe.prev;
        D_010F6BE8 = temp_v0->exe.next;
        D_010F6BE0 -= 1;
        temp_v0->exe.prev = temp_a3;
        temp_v0->exe.next = arg0;
        *(s32 *)&temp_v0->exe.adrs = arg1;
        temp_v0->exe.mode = 0;
        temp_v0->exe.atr = 0;
        arg0->exe.prev = temp_v0;
        temp_a3->x04 = temp_v0;
        return temp_v0;
    }
    return NULL;
}
