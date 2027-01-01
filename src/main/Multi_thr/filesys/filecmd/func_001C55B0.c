/* fsSubCmdCdCheckTrayOpen (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

s32 shCdTrayReq();
s32 shCdStatus();
s32 shCdSync();
s32 shSyncVEnd();

s32 fsSubCmdCdCheckTrayOpen(void) {
    s32 sp1C;
    s32 v;

    while (shCdTrayReq(2, &sp1C) == 0) {
        shSyncVEnd(0);
        shCdSync(1);
    }
    if (sp1C != 0) {
        return 1;
    }
    v = shCdStatus();
    if (v == 1) {
        return 1;
    }
    return v == 0x20;
}
