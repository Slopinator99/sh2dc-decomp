/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef int u128 __attribute__((mode(TI)));
void sh2gfw_set_LoopDrawEnv(s8 *arg0) {
    u128 temp_v1;
    u128 temp_a0;
    s32 var_a1;
    s8 *var_a2;
    s8 *var_a3;

    var_a3 = (s8 *)((u8 *)(M2C_FIELD(arg0, s32 *, 0xC) * 0x2A0) + (u32)arg0 + 0x140);
    var_a2 = arg0 + 0x1D90;
    var_a1 = 0x15;
    do {
        temp_a0 = M2C_FIELD(var_a3, u128 *, 0);
        temp_v1 = M2C_FIELD(var_a3, u128 *, 0x10);
        var_a3 += 0x20;
        var_a1 -= 1;
        M2C_FIELD(var_a2, u128 *, 0) = temp_a0;
        M2C_FIELD(var_a2, u128 *, 0x10) = temp_v1;
        var_a2 += 0x20;
    } while (var_a1 > 0);
}
