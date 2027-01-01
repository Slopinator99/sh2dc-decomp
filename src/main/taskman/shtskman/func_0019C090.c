/* shTSKCutTask (src/taskman/shtskman.c, beta debug symbols, exact) */

#include "sh2_types.h"
extern _shTskTASK *D_010F6BE8;
extern int D_010F6BE0;

_shTskTASK *shTSKCutTask(_shTskTASK *a0) {
    _shTskTASK *next;
    _shTskTASK *prev;

    prev = a0->exe.prev;
    next = a0->exe.next;
    prev->exe.next = next;
    next->exe.prev = prev;
    a0->exe.adrs = (void (*)(void *))0;
    a0->exe.next = D_010F6BE8;
    D_010F6BE8 = a0;
    D_010F6BE0++;
    return next;
}
