/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0010AB10();
s32 func_001129B0();
s32 func_001D1100(s32, u64);
extern s32 D_003FF780;
extern s32 D_003FFC64;

void func_0011DF00(void) {
    if (D_003FFC64 != 0) {
        if (func_001D1100(0, 0x100000000ULL) != 0) {
            func_001129B0(1);
        }
        if (func_001D1100(0, 0x200000000ULL) != 0) {
            func_001129B0(-1);
        }
        func_0010AB10(D_003FF780);
    }
}
