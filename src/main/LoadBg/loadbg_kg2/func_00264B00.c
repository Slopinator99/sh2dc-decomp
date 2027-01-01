/* loadBgKG2_GetLoadedDataAddrList (src/LoadBg/loadbg_kg2.c, beta debug symbols, align) */
#include "types.h"

extern s32 D_0039F520[];
extern s32 D_0039F540[];

s32 *loadBgKG2_GetLoadedDataAddrList(void) {
    s32 var_a0;
    s32 var_a1;
    s32 temp_a2;

    var_a1 = 0;
    for (var_a0 = 0; var_a0 < 4; var_a0++) {
        temp_a2 = D_0039F520[var_a0];
        if (temp_a2 != 0) {
            D_0039F540[var_a1] = temp_a2;
            var_a1++;
        }
    }
    D_0039F540[var_a1] = 0;
    return D_0039F540;
}
