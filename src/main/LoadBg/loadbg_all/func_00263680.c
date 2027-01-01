/* loadBgAll_2x2CheckRequest (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 func_00262370();
s32 func_00262A10();

void func_00263680(s32 *arg0) {
    s32 sp2C;

    func_00262370();
    func_00262A10(&sp2C);
    if (arg0 != NULL) {
        *arg0 = sp2C;
    }
}
