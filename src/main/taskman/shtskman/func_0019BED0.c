/* CFLAGS: -O2,p */
/* shTSKInitTaskList (src/taskman/shtskman.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define TASK_LINES 8

/* One 0x200-byte slot of the task pool. */

extern s32 D_010F6BD8;                /* slots in the pool */
extern s32 D_010F6BE0;                /* free slots */
extern _shTskTASK *D_010F6BE8;              /* free list */
extern _shTskTASK *D_010F6BF0[TASK_LINES];  /* head of each task line */

void shTSKInitTaskList(_shTskTASK *pool, u32 size) {
    s32 i;
    s32 *p;

    D_010F6BD8 = size / sizeof(_shTskTASK);
    p = (s32 *)pool;
    for (i = D_010F6BD8 * sizeof(_shTskTASK) / sizeof(s32) - 1; i >= 0; i--) {
        *p++ = 0;
    }

    /* The first slots are the heads of the task lines: empty circular lists. */
    for (i = 0; i < TASK_LINES; i++) {
        D_010F6BF0[i] = &pool[i];
        D_010F6BF0[i]->exe.next = D_010F6BF0[i];
        D_010F6BF0[i]->exe.prev = D_010F6BF0[i];
    }

    /* The rest form the free list. */
    pool += TASK_LINES;
    D_010F6BE8 = pool;
    for (i = TASK_LINES; i < D_010F6BD8 - 1; i++, pool++) {
        pool->exe.next = pool + 1;
        pool->exe.atr = 0;
    }
    pool->exe.next = 0;
    pool->exe.atr = 0;
    D_010F6BE0 = D_010F6BD8 - TASK_LINES;
}
