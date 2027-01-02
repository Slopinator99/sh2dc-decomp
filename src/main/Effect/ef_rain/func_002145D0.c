/* EFCTDelRainDrop (src/Effect/ef_rain.c, beta debug symbols, align) */
#include "sh2_types.h"

extern _shTskTASK *D_010F6C00;
int shTSKDelTask(_shTskTASK *);
_shTskTASK *shTSKSearchTaskWithAtr(int, _shTskTASK *, int);

void EFCTDelRainDrop(void) {
    _shTskTASK *next = D_010F6C00->exe.next;
    _shTskTASK *task;

    for (;;) {
        task = shTSKSearchTaskWithAtr(10, next, 4);
        if (task == 0) {
            break;
        }
        next = task->exe.next;
        shTSKDelTask(task);
    }
}
