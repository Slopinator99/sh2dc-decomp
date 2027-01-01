/* loadBgAll_SetCheckRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 loadBg2x2_SetRequestOutdoor();
extern s8 *D_0120E010;

s32 loadBgAll_SetCheckRequestOutdoor2x2(void) {
    s8 **var_s0;
    s32 var_s1;
    s8 *temp_v1;

    var_s1 = 0;
    var_s0 = &D_0120E010;
    while ((temp_v1 = *var_s0) != NULL) {
        if (M2C_FIELD(temp_v1, f32 *, 0x10) < 2.5e7f) {
            var_s1 += 1;
            loadBg2x2_SetRequestOutdoor(var_s1, 0, M2C_FIELD(temp_v1, s32 *, 4), M2C_FIELD(temp_v1, s32 *, 8), M2C_FIELD(temp_v1, s32 *, 0));
        }
        var_s0 += 1;
    }
    return var_s1;
}
