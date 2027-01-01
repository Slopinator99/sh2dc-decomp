/* sh2ScfMakeTimeStr (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

int sh2ScfMakeTimeStr();
s32 func_0029AF08();
extern u8 D_003997C7;

s32 sh2ScfMakeTimeStr(s8 *timestr, u32 hour24, u32 minute, u32 second) {
    if (D_003997C7 == 0) {
        func_0029AF08(timestr, "%02d:%02d:%02d", hour24, minute, second);
        return 8;
    }
    func_0029AF08(timestr, "%2d:%02d:%02d %cM", (hour24 + 11) % 12 + 1, minute, second, hour24 < 12 ? 'A' : 'P');
    return 12;
}
