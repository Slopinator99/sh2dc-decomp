#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void *Get_NowDrawEnvData();
s32 *func_2413B0();

void func_01F28930(void) {
    s32 *temp_s0;
    void *temp_v0;

    temp_s0 = func_2413B0();
    temp_v0 = Get_NowDrawEnvData();
    if ((*temp_s0 == 0x10001D) && !(M2C_FIELD(*(volatile s32 *)0x3FF780, f32 *, 0x24) <= -20.0f)) {
        M2C_FIELD(temp_v0, s32 *, 0xB8) = 0x3F99999A;
        M2C_FIELD(temp_v0, s32 *, 0xB4) = 0x3F99999A;
        M2C_FIELD(temp_v0, s32 *, 0xB0) = 0x3F99999A;
    }
}
