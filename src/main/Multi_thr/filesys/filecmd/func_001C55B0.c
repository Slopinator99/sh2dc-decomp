/* fsSubCmdCdCheckTrayOpen (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001C8180();
s32 func_001C8230();
s32 func_001C8280();
s32 func_001C8C30();

s32 func_001C55B0(void) {
    s32 sp1C;
    s32 v;

    while (func_001C8180(2, &sp1C) == 0) {
        func_001C8C30(0);
        func_001C8280(1);
    }
    if (sp1C != 0) {
        return 1;
    }
    v = func_001C8230();
    if (v == 1) {
        return 1;
    }
    return v == 0x20;
}
