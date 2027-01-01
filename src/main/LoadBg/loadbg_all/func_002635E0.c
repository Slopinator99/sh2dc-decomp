/* loadBgAll_2x2LoadRequest (src/LoadBg/loadbg_all.c, beta debug symbols, fill) */
#include "types.h"

#define NULL ((void *)0)
s32 func_00262370();
s32 func_002623C0();
s32 func_00262A10();
s32 func_00262A40();

void func_002635E0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 sp5C;
    s32 temp_s0;

    func_00262370();
    if (arg0 != 0) {
        func_002623C0();
    }
    temp_s0 = func_00262A40(arg1);
    func_00262A10(&sp5C);
    if (arg3 != NULL) {
        *arg3 = temp_s0;
    }
    if (arg2 != NULL) {
        *arg2 = sp5C;
    }
}
