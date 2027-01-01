/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0012B800();
s32 func_0012B8F0();
s32 func_0012C490();
s32 func_0012C9C0();
s32 func_0012C9F0();
s32 func_0012CA60();
s32 func_0012DE10();

void func_0012DF40(s32 arg0, s8 *arg1, s32 arg2) {
    s32 temp_s2;
    s32 *var_s3;
    s32 var_s4;
    s32 *temp_s5;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0x28);
    var_s3 = (int *)(arg1 + M2C_FIELD(arg1, s32 *, 0x2C));
    if (temp_s2 != 0) {
        func_0012B800();
        func_0012B8F0();
        func_0012C490(var_s3);
        func_0012C9C0();
        func_0012CA60();
        for (var_s4 = 1; var_s4 < temp_s2; var_s4++) {
            temp_s5 = (s32 *)((s8 *)var_s3 + *var_s3);
            func_0012C490(temp_s5);
            func_0012C9F0();
            func_0012C9C0();
            func_0012DE10(arg0, var_s3, arg2);
            var_s3 = temp_s5;
        }
        func_0012C9F0();
        func_0012DE10(arg0, var_s3, arg2);
    }
}
