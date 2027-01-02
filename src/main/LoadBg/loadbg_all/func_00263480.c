/* loadBgAll_SetCheckRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"
#include "LoadBg/loadbg_all.h"

#define NULL ((void *)0)
s32 loadBg2x2_SetRequestOutdoor();
extern s8 *D_0120E010;

/* What the code shows of this data; names of the fields are ours. */
s32 loadBgAll_SetCheckRequestOutdoor2x2(void) {
    s8 **var_s0;
    s32 var_s1;
    loadBgAll_2x2Info *temp_v1;

    var_s1 = 0;
    var_s0 = &D_0120E010;
    while ((temp_v1 = (loadBgAll_2x2Info *)*var_s0) != NULL) {
        if (temp_v1->block[0].dist2 < 2.5e7f) {
            var_s1 += 1;
            loadBg2x2_SetRequestOutdoor(var_s1, 0, temp_v1->block[0].bx, temp_v1->block[0].bz, temp_v1->block[0].mid);
        }
        var_s0 += 1;
    }
    return var_s1;
}
