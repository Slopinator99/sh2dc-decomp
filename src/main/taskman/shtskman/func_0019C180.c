/* shTSKSearchTaskWithAtr (src/taskman/shtskman.c, beta debug symbols, exact) */

#include "sh2_types.h"
extern _shTskTASK *D_010F6BF0[];

_shTskTASK *shTSKSearchTaskWithAtr(int a0, _shTskTASK *a1, int a2) {
    while (a1 != D_010F6BF0[a2 & 0xFF]) {
        if (a1->exe.atr == a0) {
            return a1;
        }
        a1 = a1->exe.next;
    }
    return 0;
}
