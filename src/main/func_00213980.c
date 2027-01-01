#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void *func_00145A10();

s32 func_00213980(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_v0;

    if (M2C_FIELD(arg0, s8 *, 4) != 2) {
        return 0;
    }
    temp_v0 = func_00145A10();
    temp_f1 = M2C_FIELD(temp_v0, f32 *, 8);
    if (((temp_f1 < 19800.0f) || !(temp_f1 <= 24200.0f)) && ((temp_f1_2 = M2C_FIELD(temp_v0, f32 *, 0), (temp_f1_2 < -21800.0f)) || !(temp_f1_2 <= -18200.0f))) {
        return 1;
    }
    return 0;
}
