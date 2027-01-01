/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001278A0();
s32 func_00127940();
s32 func_002A9918();

void func_001277C0(s8 *arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s2;
    s32 var_s3;
    s32 temp_s4;

    temp_s0 = M2C_FIELD(arg0, s32 *, 4);
    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    for (var_s2 = M2C_FIELD(arg0, s32 *, 0x10) - 1; var_s2 >= 0; var_s2--) {
        for (var_s3 = func_00127940(temp_s1 + (var_s2 * 0x10)); var_s3 != 0; var_s3 = temp_s4) {
            temp_s4 = func_00127940(var_s3);
            func_001278A0(temp_s0, var_s3);
        }
    }
    func_002A9918(temp_s0, temp_s0 + (M2C_FIELD(arg0, s32 *, 0x14) * 0x10));
}
