/* loadBgAll_2x2LoadRequest (src/LoadBg/loadbg_all.c, beta debug symbols, fill) */
#include "types.h"

#define NULL ((void *)0)
s32 loadBg2x2_SetRequest();
s32 loadBg2x2_CleanupNonRequest();
s32 loadBg2x2_CheckRequest();
s32 loadBg2x2_LoadRequest();

void loadBgAll_2x2LoadRequest(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 sp5C;
    s32 temp_s0;

    loadBg2x2_SetRequest();
    if (arg0 != 0) {
        loadBg2x2_CleanupNonRequest();
    }
    temp_s0 = loadBg2x2_LoadRequest(arg1);
    loadBg2x2_CheckRequest(&sp5C);
    if (arg3 != NULL) {
        *arg3 = temp_s0;
    }
    if (arg2 != NULL) {
        *arg2 = sp5C;
    }
}
