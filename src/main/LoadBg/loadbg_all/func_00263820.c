/* CFLAGS: -O1,p */
/* loadBgAll_ExecLoadRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 loadBg2x2_ClearRequest();
s32 loadBgAll_SetLoadRequestOutdoor2x2();
s32 loadBgAll_SetCheckRequestOutdoor2x2();
s32 loadBgAll_2x2LoadRequest();
s32 loadBgAll_2x2CheckRequest();
s32 loadBgAll_2x2ActivateRequestOutdoor();

s32 loadBgAll_ExecLoadRequestOutdoor2x2(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 sp80;
    s32 temp_s0;
    s32 var_s1;
    s32 temp_v0;
    s32 sp84;
    s32 sp88;
    s32 sp8C;

    loadBg2x2_ClearRequest();
    temp_v0 = loadBgAll_SetLoadRequestOutdoor2x2();
    temp_s0 = loadBgAll_2x2LoadRequest(temp_v0, arg0, &sp84, &sp80);
    loadBg2x2_ClearRequest();
    loadBgAll_SetCheckRequestOutdoor2x2();
    var_s1 = loadBgAll_2x2CheckRequest(&sp88);
    loadBgAll_2x2ActivateRequestOutdoor(&sp8C);
    if (arg4 != NULL) {
        *arg4 = sp80;
    }
    if (arg3 != NULL) {
        *arg3 = sp84;
    }
    if (arg2 != NULL) {
        *arg2 = temp_s0;
    }
    if (arg1 != NULL) {
        *arg1 = sp88;
    }
    if (temp_v0 != 0) {
        var_s1 += sp80;
    }
    return var_s1;
}
