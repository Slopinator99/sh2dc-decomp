/* loadBg2x2_CleanupNonRequest (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
#include "types.h"

void loadBg2x2_CleanupNonRequest();
int _loadBgMem_CleanupNonRequest();
extern int D_0120D9C0;
extern int D_0120DF50[];

void loadBg2x2_CleanupNonRequest(void) {
    s32 *temp_a0;
    s32 var_a1;

    if (_loadBgMem_CleanupNonRequest(D_0120D9C0) != 0) {
        for (var_a1 = 0; var_a1 < 8; var_a1++) {
            temp_a0 = &D_0120DF50[var_a1];
            *temp_a0 &= 1;
        }
    }
}
