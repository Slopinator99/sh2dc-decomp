/* CFLAGS: -O2,p */
#include "types.h"

int func_001D10A0(s32, u64);
int func_001D1100(s32, u64);
int func_001D1160(s32, u64);

s32 func_0025B950(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_v0;

    var_v0 = 0;
    switch (arg1) {
    case 0:
        return func_001D1100(arg0, arg2);
    case 1:
        return func_001D10A0(arg0, arg2);
    case 2:
        var_v0 = func_001D1160(arg0, arg2);
        
    case 3:
        return var_v0;
    default:
        return 0;
    }
}
