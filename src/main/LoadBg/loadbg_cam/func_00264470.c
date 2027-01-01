/* loadBgCAM_GetLoadedDataAddrList (src/LoadBg/loadbg_cam.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_0039F324[];
extern s32 D_0039F3AC[];

s32 *loadBgCAM_GetLoadedDataAddrList(void) {
    s32 var_a0;
    s32 var_a1;
    s32 temp_a2;

    var_a1 = 0;
    for (var_a0 = 0; var_a0 < 0x11; var_a0++) {
        temp_a2 = D_0039F324[var_a0];
        if (temp_a2 != 0) {
            D_0039F3AC[var_a1] = temp_a2;
            var_a1++;
        }
    }
    D_0039F3AC[var_a1] = 0;
    return D_0039F3AC;
}
