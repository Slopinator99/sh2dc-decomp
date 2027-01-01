#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00145850();
s32 enSleepOut();
s32 enFlagResetMoved();
s32 enFlagResetLieDown();
f32 shRandF();

void func_00165A90(void *arg0) {
    if (func_00145850() != 0) {
        enSleepOut(arg0);
        enFlagResetLieDown(arg0);
        M2C_FIELD(arg0, f32 *, 0xE8) = 3.0f + (10.0f * shRandF());
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & ~0x200;
        M2C_FIELD(arg0, s8 *, 1) = 3;
        if (M2C_FIELD(arg0, s8 *, 4) & 8) {
            enFlagResetMoved(arg0);
        }
    }
}
