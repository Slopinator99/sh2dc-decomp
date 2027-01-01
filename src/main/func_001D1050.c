/* CFLAGS: -O1,p */
#include "types.h"

void func_001D0EF0();
void func_001D0FC0();
void func_001D1050(s32 arg0, u64 arg1) {
    if (arg1 & 0x0C30300000F0ULL) {
        func_001D0EF0();
    } else {
        func_001D0FC0();
    }
}
