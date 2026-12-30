/* CFLAGS: -O2,p */
/* shSyncVHandler2 (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
s32 func_001E9FC0(s32);
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

s32 shSyncVHandler2(s32 a, s32 b) {
    func_001E9FC0(b);
    exitHandler();
    return 1;
}
