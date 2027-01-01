/* CFLAGS: -O2,p */
#include "types.h"

f32 func_00206960(void);
void func_0013DBE0(s32, s32, s32, s32, s32, f32 *, s32, s32);
void func_0013E1E0(s32 a, s32 b, s32 c, s32 d, f32 *rot, s32 e, s32 f) {
    rot[0] += 12.566371f * func_00206960();
    rot[1] += 8.3775806f * func_00206960();
    if (!(rot[0] <= 3.1415927f)) {
        rot[0] -= 6.2831855f;
    }
    if (!(rot[1] <= 3.1415927f)) {
        rot[1] -= 6.2831855f;
    }
    func_0013DBE0(a, 4, b, c, d, rot, e, f);
}
