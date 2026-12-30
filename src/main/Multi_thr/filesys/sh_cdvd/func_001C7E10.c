/* CFLAGS: -O2,p */
/* shCdReadClockRecover (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
extern s32 D_003663BC;
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

void shCdReadClockRecover(void) {
    D_003663BC = 1;
    exitHandler();
}
