/* loadBgAll_2x2CheckRequest (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 loadBg2x2_SetRequest();
s32 loadBg2x2_CheckRequest();

void loadBgAll_2x2CheckRequest(s32 *arg0) {
    s32 sp2C;

    loadBg2x2_SetRequest();
    loadBg2x2_CheckRequest(&sp2C);
    if (arg0 != NULL) {
        *arg0 = sp2C;
    }
}
