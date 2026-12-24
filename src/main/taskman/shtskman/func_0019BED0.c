/* CFLAGS: -O2,p */
/* shTSKInitTaskList (src/taskman/shtskman.c, beta debug symbols, exact) */
typedef int s32;
typedef unsigned int u32;

#define TASK_LINES 8

/* One 0x200-byte slot of the task pool. */
typedef struct Task {
    void (*func)(struct Task *);
    struct Task *next;
    struct Task *prev;
    s32 xC;
    s32 x10; /* the key shTSKSearchTaskWithAtr looks for */
    s32 x14[(0x200 - 0x14) / 4];
} Task;

extern s32 D_010F6BD8;                /* slots in the pool */
extern s32 D_010F6BE0;                /* free slots */
extern Task *D_010F6BE8;              /* free list */
extern Task *D_010F6BF0[TASK_LINES];  /* head of each task line */

void shTSKInitTaskList(Task *pool, u32 size) {
    s32 i;
    s32 *p;

    D_010F6BD8 = size / sizeof(Task);
    p = (s32 *)pool;
    for (i = D_010F6BD8 * sizeof(Task) / sizeof(s32) - 1; i >= 0; i--) {
        *p++ = 0;
    }

    /* The first slots are the heads of the task lines: empty circular lists. */
    for (i = 0; i < TASK_LINES; i++) {
        D_010F6BF0[i] = &pool[i];
        D_010F6BF0[i]->next = D_010F6BF0[i];
        D_010F6BF0[i]->prev = D_010F6BF0[i];
    }

    /* The rest form the free list. */
    pool += TASK_LINES;
    D_010F6BE8 = pool;
    for (i = TASK_LINES; i < D_010F6BD8 - 1; i++, pool++) {
        pool->next = pool + 1;
        pool->x10 = 0;
    }
    pool->next = 0;
    pool->x10 = 0;
    D_010F6BE0 = D_010F6BD8 - TASK_LINES;
}
