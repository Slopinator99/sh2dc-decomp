/* CFLAGS: -O1,p */
/* shPadGetValue: a name of ours, the original name is not known */
#include "types.h"

void func_001D0EF0();
void shPadGetMaxPressure();
void shPadGetValue(s32 arg0, u64 arg1) {
    if (arg1 & 0x0C30300000F0ULL) {
        func_001D0EF0();
    } else {
        shPadGetMaxPressure();
    }
}
