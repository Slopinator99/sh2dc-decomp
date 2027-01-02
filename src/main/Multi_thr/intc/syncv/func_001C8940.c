/* CFLAGS: -O2,p */
/* shSyncVHandler2 (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

s32 shSemaWakeAllI(s32);
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

s32 shSyncVHandler2(s32 a, s32 b) {
    shSemaWakeAllI(b);
    exitHandler();
    return 1;
}
