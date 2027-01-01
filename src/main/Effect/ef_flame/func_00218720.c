/* NextFrame (src/Effect/ef_flame.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 EFCTGetPassingTimePerFrame();

void NextFrame(void *arg0, f32 *arg1, s16 *arg2, f32 *arg3) {
    s16 temp_a0;
    void *temp_t0;

    temp_t0 = M2C_FIELD(arg0, void **, 0x58);
    if (*arg3 < *arg1) {
        *arg3 += EFCTGetPassingTimePerFrame();
        return;
    }
    *arg3 = 0.0f;
    temp_a0 = *arg2;
    if (temp_a0 == M2C_FIELD(temp_t0, s16 *, 0xE)) {
        *arg2 = M2C_FIELD(temp_t0, s16 *, 0xC);
        return;
    }
    if (temp_a0 < (M2C_FIELD(temp_t0, u16 *, 0) - 1)) {
        *arg2 = temp_a0 + 1;
        return;
    }
    *arg2 = 0;
}
