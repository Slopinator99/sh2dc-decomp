/* CFLAGS: -O1,p */
/* ObjectFunction (src/Chacter/m3_bgobj.c, beta debug symbols, exact); the second parameter is reused for the state */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00103F90(void *, f32);
s32 func_00104DC0();
s32 func_0011ED50();
s32 func_0011FF80();
s32 func_00279170();

void func_00104DF0(s8 *arg0, s32 temp_a1) {
    f32 temp_f0;
    f32 temp_f0_2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_a1) {
    case 0:
        func_0011ED50();
        if (func_00279170() == 0) {
            func_0011FF80(arg0, 1);
            func_00103F90(arg0, 1.0f);
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(arg0, f32 *, 0xA8) = temp_f0;
            M2C_FIELD(arg0, f32 *, 0xA4) = temp_f0;
        } else {
            func_00104DC0(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + 1;
        return;
    case 1:
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x24) - 100.0f;
        M2C_FIELD(arg0, f32 *, 0xA8) = temp_f0_2;
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_f0_2;
        return;
    }
}
