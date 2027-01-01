/* loadBgCLD_GetLoadedDataAddrList (src/LoadBg/loadbg_cld.c, beta debug symbols, align) */
#include "types.h"

extern s32 D_0039F440[];
extern s32 D_0039F4C0[];

s32 *loadBgCLD_GetLoadedDataAddrList(void) {
    s32 var_a0;
    s32 var_a1;
    s32 temp_a2;

    var_a1 = 0;
    for (var_a0 = 0; var_a0 < 0x10; var_a0++) {
        temp_a2 = D_0039F440[var_a0];
        if (temp_a2 != 0) {
            D_0039F4C0[var_a1] = temp_a2;
            var_a1++;
        }
    }
    D_0039F4C0[var_a1] = 0;
    return D_0039F4C0;
}
