/* CFLAGS: -O2,p */
/* effectGetPad: a name of ours, the original name is not known */
#include "types.h"

int shPadGetPress(s32, u64);
int shPadGetTrigger(s32, u64);
int shPadGetRepeat(s32, u64);

s32 effectGetPad(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_v0;

    var_v0 = 0;
    switch (arg1) {
    case 0:
        return shPadGetTrigger(arg0, arg2);
    case 1:
        return shPadGetPress(arg0, arg2);
    case 2:
        var_v0 = shPadGetRepeat(arg0, arg2);
        
    case 3:
        return var_v0;
    default:
        return 0;
    }
}
