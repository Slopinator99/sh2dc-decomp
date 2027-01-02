/* mcJoinSlotNumber: a name of ours, the original name is not known */
/* mcJoinDirName (src/MC/mc.c, beta debug symbols, fill) */
#include "types.h"
#include "MC/mc_types.h"

s32 sprintf();
extern s8 D_00377760;
extern MC_WORK2 *D_011F3300;

void mcJoinSlotNumber(s64 arg0) {
    s8 *var_v1;
    s8 *var_a1;
    s8 temp_v0;

    var_v1 = D_011F3300->fname;
    var_a1 = &D_00377760;
    while (*var_v1 != 0) {
        var_v1++;
    }
    while ((temp_v0 = *var_a1) != 0) {
        *var_v1 = temp_v0;
        var_a1++;
        var_v1++;
    }
    sprintf(var_v1, "%d", (s8)arg0 + 1);
}
