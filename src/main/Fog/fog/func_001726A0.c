/* CFLAGS: -O2,p */
/* fogSetWorldViewM (src/Fog/fog.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
extern f32 D_005BA2D0[4][4];
/* the rotation part of a matrix, with 0, 0, 0, 1 as its last row */
static inline void copyRotation(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        lq t6, 0x10(s)
        sq t7, 0(d)
        sq t6, 0x10(d)
        lq t7, 0x20(s)
        sqc2 vf0, 0x30(d)
        sq t7, 0x20(d)
        ASM_REORDER
    }
}

void fogSetWorldViewM(void *m) {
    copyRotation(D_005BA2D0, m);
}
