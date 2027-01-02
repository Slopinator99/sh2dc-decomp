/* CFLAGS: -O2,p */
/* playerTargetButtons2D: a name of ours, the original name is not known */
#include "types.h"

s32 PlayerCheckBothArmsAngle();
s32 PlayerChangeTarget();
s32 shPadGetTrigger(s32, u64);
extern s32 D_003FF780;
extern s32 D_003FFC64;

void playerTargetButtons2D(void) {
    if (D_003FFC64 != 0) {
        if (shPadGetTrigger(0, 0x800000000000000ULL) != 0) {
            PlayerChangeTarget(1);
        }
        if (shPadGetTrigger(0, 0x400000000000000ULL) != 0) {
            PlayerChangeTarget(-1);
        }
        PlayerCheckBothArmsAngle(D_003FF780);
    }
}
