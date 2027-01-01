/* CFLAGS: -O2,p */
#include "types.h"

s32 PlayerCheckBothArmsAngle();
s32 PlayerChangeTarget();
s32 func_001D1100(s32, u64);
extern s32 D_003FF780;
extern s32 D_003FFC64;

void func_00117CF0(void) {
    if (D_003FFC64 != 0) {
        if (func_001D1100(0, 0x800000000000000ULL) != 0) {
            PlayerChangeTarget(1);
        }
        if (func_001D1100(0, 0x400000000000000ULL) != 0) {
            PlayerChangeTarget(-1);
        }
        PlayerCheckBothArmsAngle(D_003FF780);
    }
}
