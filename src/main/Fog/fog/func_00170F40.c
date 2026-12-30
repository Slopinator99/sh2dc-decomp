/* CFLAGS: -O2,p */
/* fog_set_stay (src/Fog/fog.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
extern f32 D_005BA390[4];
extern f32 D_005BA340[4];
extern f32 D_005BA3C8;
extern s8 D_005BA3F2;
extern s16 D_005BA3E4;
static inline s32 floorInt(f32 x_) {
    register f32 x = x_;
    register f32 t;
    register s32 r;
    asm {
        ASM_NOREORDER
        mfc1 r, x
        addi t7, zero, 1
        slt r, r, zero
        cvt.w.s t, x
        movz t7, zero, r
        mfc1 r, t
        sub r, r, t7
        ASM_REORDER
    }
    return r;
}

void fog_set_stay(void) {
    f32 *w;
    s32 z;
    f32 *grid;
    s32 ix;
    s32 iy;
    s32 x;
    s32 iz;
    s32 y;
    s32 i;

    w = (f32 *)0x70003FF0;
    grid = (f32 *)0x70000800;
    vuSub(w, D_005BA390, D_005BA340);
    vuScale(w, w, 4.0f / D_005BA3C8);
    if (D_005BA3F2 != 0) {
        w[1] *= 1 << D_005BA3F2;
    }
    ix = floorInt(w[0] - 0.5f) & 7;
    iy = floorInt(w[1] - 0.5f) & 7;
    iz = floorInt(w[2] - 0.5f) & 7;
    for (i = 0; i < 8; i++) {
        x = ix + (i & 1);
        y = iy + ((i >> 1) & 1);
        z = iz + (i >> 2);
        if (x >= 0 && y >= 0 && z >= 0 && x < 8 && y < 8 && z < 8) {
            grid[(iz << 6) | (ix | (iy << 3))] -= D_005BA3E4;
        }
    }
}
