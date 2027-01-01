/* loadBg2x2_CheckSlotWork (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
void func_00262120();
void* func_002891D0();
extern int D_0120DF50[];

void func_00262120(void) {
    s32 *temp_a0;
    s32 var_s0;

    var_s0 = 0;
    while (var_s0 < 8) {
        if (func_002891D0(var_s0) != NULL) {
            temp_a0 = &D_0120DF50[var_s0];
            *temp_a0 &= 2;
        } else {
            D_0120DF50[var_s0] = 3;
        }
        var_s0 += 1;
    }
}
