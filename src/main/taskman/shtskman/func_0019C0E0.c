/* shTSKExecuteTask (src/taskman/shtskman.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
extern s32 D_010F6BF0;

typedef struct T {
    void (*func)(struct T *);
    struct T *next;
} T;

T *func_0019C090(T *);

void func_0019C0E0(s32 arg0) {
    T *p;
    T **list;

    list = (T **)&D_010F6BF0 + (arg0 & 0xFF);
    p = (*list)->next;

    while (p != *list) {
        if (p->func == NULL) {
            p = func_0019C090(p);
        } else {
            p->func(p);
            p = p->next;
        }
    }
}
