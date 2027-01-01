/* CFLAGS: -O1,p */
#include "types.h"

s32 func_001D1100(s32, u64);
extern u8 cursor_adr;

s32 func_00107DC0(s32 arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = arg0;
    if (cursor_adr == 0) {
        return arg1;
    }
    if ((var_s0 & 0xFF) == 4) {
        return 0;
    }
    if (func_001D1100(0, 0x1000000000000000ULL) != 0) {
        var_s0 = (u8)!var_s0;
    }
    return var_s0;
}
