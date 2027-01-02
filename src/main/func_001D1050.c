/* CFLAGS: -O1,p */
/* shPadGetValue: a name of ours, the original name is not known */
#include "types.h"

void shPadGetMaxStick();
void shPadGetMaxPressure();
void shPadGetValue(s32 arg0, u64 arg1) {
    if (arg1 & 0x0C30300000F0ULL) {
        shPadGetMaxStick();
    } else {
        shPadGetMaxPressure();
    }
}
