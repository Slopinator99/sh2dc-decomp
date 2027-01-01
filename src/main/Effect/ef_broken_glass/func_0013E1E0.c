/* CFLAGS: -O2,p */
#include "types.h"

f32 shGetDT(void);
void ConvertLocalToWorld(s32, s32, s32, s32, s32, f32 *, s32, s32);
void ReplaceParticlePos(s32 a, s32 b, s32 c, s32 d, f32 *rot, s32 e, s32 f) {
    rot[0] += 12.566371f * shGetDT();
    rot[1] += 8.3775806f * shGetDT();
    if (!(rot[0] <= 3.1415927f)) {
        rot[0] -= 6.2831855f;
    }
    if (!(rot[1] <= 3.1415927f)) {
        rot[1] -= 6.2831855f;
    }
    ConvertLocalToWorld(a, 4, b, c, d, rot, e, f);
}
