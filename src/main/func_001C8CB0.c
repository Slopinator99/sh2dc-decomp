#include "types.h"

s32 fsSync();
s32 shSyncVEnd();
s32 func_001E9DF0();
s32 func_001EA040();
s32 func_002A9060();
extern s32 D_00366408;

void func_001C8CB0(s32 arg0) {
    s32 var_s0;

    if (arg0 != -1) {
        func_001E9DF0(func_002A9060());
    }
    func_001EA040(D_00366408);
    var_s0 = 0;
loop_3:
    var_s0 += 1;
    shSyncVEnd(0);
    if ((var_s0 % 300) != 0) {
        goto loop_3;
    }
    fsSync(1, -1);
    goto loop_3;
}
