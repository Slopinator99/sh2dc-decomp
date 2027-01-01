/* CFLAGS: -O1,p */
/* enAddHP (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 enAddHP(s8 *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    s8 *temp_v0;
    s8 *temp_v1;

    temp_v0 = M2C_FIELD(arg0, s8 **, 0x20);
    temp_v1 = temp_v0 + 0x110;
    temp_f1 = M2C_FIELD(temp_v0, f32 *, 0x168);
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x164) + fparg0;
    M2C_FIELD(temp_v0, f32 *, 0x164) = temp_f0;
    if (!(temp_f0 <= temp_f1)) {
        M2C_FIELD(temp_v1, f32 *, 0x54) = temp_f1;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(arg0, f32 *, 0x50) = temp_f0_2;
    temp_f1_2 = M2C_FIELD(temp_v1, f32 *, 0x54);
    if (!(temp_f0_2 <= temp_f1_2)) {
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f1_2;
    }
    M2C_FIELD(temp_v1, f32 *, 0x5C) = 100.0f * (M2C_FIELD(temp_v1, f32 *, 0x54) / M2C_FIELD(temp_v1, f32 *, 0x58));
    return M2C_FIELD(temp_v1, f32 *, 0x54);
}
