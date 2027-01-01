/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
/* enNSESoundAttackVoice (src/Enemy/en_nse.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void func_0014AB90(s32, f32, s32);
f32 func_001757A0();

void func_0015EA00(s8 *arg0) {
    s32 n = 6.0f * func_001757A0();
    f32 v = 1.0f;
    func_0014AB90(n + 0x2F4B, v, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
}
