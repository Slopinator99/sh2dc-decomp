/* CFLAGS: -O1,p */
/* loadBgAll_ExecLoadRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 func_00262340();
s32 func_00263260();
s32 func_00263480();
s32 func_002635E0();
s32 func_00263680();
s32 func_002636D0();

s32 func_00263820(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 sp80;
    s32 temp_s0;
    s32 var_s1;
    s32 temp_v0;
    s32 sp84;
    s32 sp88;
    s32 sp8C;

    func_00262340();
    temp_v0 = func_00263260();
    temp_s0 = func_002635E0(temp_v0, arg0, &sp84, &sp80);
    func_00262340();
    func_00263480();
    var_s1 = func_00263680(&sp88);
    func_002636D0(&sp8C);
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
