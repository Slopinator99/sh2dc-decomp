/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002BDB88();
s32 func_002BDEB0();

void func_002783D0(s8 *arg0, s32 arg1) {
    f32 m[16] __attribute__((aligned(16)));
    f32 temp_f0;
    f32 temp_f0_2;
    func_002BDEB0(m);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30) * M2C_FIELD(arg0, f32 *, 0x38);
    m[10] = temp_f0;
    m[0] = temp_f0;
    m[5] = M2C_FIELD(arg0, f32 *, 0x30);
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x30);
    m[13] = temp_f0_2 * temp_f0_2;
    m[15] = 0.0f;
    func_002BDB88(arg1, m, arg0 + 0x10);
}
