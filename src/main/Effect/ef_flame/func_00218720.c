/* NextFrame (src/Effect/ef_flame.c, beta debug symbols, fill) */
#include "types.h"
#include "sh2_types.h"

f32 EFCTGetPassingTimePerFrame();

void NextFrame(EFCTObject *arg0, f32 *arg1, s16 *arg2, f32 *arg3) {
    s16 temp_a0;
    EFCTAnimationData *temp_t0;

    temp_t0 = (void *)arg0->pAnimData;
    if (*arg3 < *arg1) {
        *arg3 += EFCTGetPassingTimePerFrame();
        return;
    }
    *arg3 = 0.0f;
    temp_a0 = *arg2;
    if (temp_a0 == temp_t0->FinishFrameNo) {
        *arg2 = temp_t0->StartFrameNo;
        return;
    }
    if (temp_a0 < (temp_t0->TotalFrame - 1)) {
        *arg2 = temp_a0 + 1;
        return;
    }
    *arg2 = 0;
}
