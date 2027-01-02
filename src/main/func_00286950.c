/* CFLAGS: -O2,p */
/* GameCalcRankEndingKind: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

extern u8 D_012361E4;

u32 GameCalcRankEndingKind(void) {
    u32 var_v0;

    var_v0 = 0;
    if (D_012361E4 & 1) {
        var_v0 += 4;
    }
    if (D_012361E4 & 2) {
        var_v0 += 4;
    }
    if (D_012361E4 & 4) {
        var_v0 += 4;
    }
    if (D_012361E4 & 8) {
        var_v0 += 4;
    }
    if (D_012361E4 & 0x10) {
        var_v0 += 4;
    }

#ifndef VERSION_2001
    if (D_012361E4 & 0x20) {
        var_v0 += 4;
    }
    if (var_v0 > 0x14) {
        var_v0 = 0x14;
    }
#endif
    return var_v0;
}
