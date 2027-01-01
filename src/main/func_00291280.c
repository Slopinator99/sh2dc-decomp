/* CFLAGS: -O2,p */
#include "types.h"

s32 shSyncVEnd();
s32 func_001E9DF0();
s32 func_001EA040();
s32 func_002870F0();
s32 func_002A9060();
extern s32 D_003AC808;

void func_00291280(s32 arg0) {
    s32 i;
    if (arg0 != -1) {
        func_001E9DF0(func_002A9060());
    }
    func_001EA040(D_003AC808);
    i = 0;
    while (1) {
        i++;
        shSyncVEnd(0);
        func_002870F0();
    }
}
