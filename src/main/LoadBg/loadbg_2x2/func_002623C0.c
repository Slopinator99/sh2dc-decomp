/* loadBg2x2_CleanupNonRequest (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
#include "types.h"

void func_002623C0();
int func_00266200();
extern int D_0120D9C0;
extern int D_0120DF50[];

void func_002623C0(void) {
    s32 *temp_a0;
    s32 var_a1;

    if (func_00266200(D_0120D9C0) != 0) {
        for (var_a1 = 0; var_a1 < 8; var_a1++) {
            temp_a0 = &D_0120DF50[var_a1];
            *temp_a0 &= 1;
        }
    }
}
