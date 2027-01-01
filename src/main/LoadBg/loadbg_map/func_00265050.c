/* loadBgMAP_AllClear (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
#include "types.h"

s32 loadBgMAP_Replace();

void loadBgMAP_AllClear(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        loadBgMAP_Replace(i, 0, 0, 0);
    }
}
