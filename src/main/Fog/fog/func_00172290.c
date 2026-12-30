/* CFLAGS: -O2,p */
/* fog_view_screen_fog (src/Fog/fog.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef unsigned long long u64;
typedef struct { s8 p0[0x18]; u64 x18; f32 x20[4]; f32 x30[4]; } Packet;
extern f32 D_005BA2D0[4][4];
extern f32 D_005BA310[4];
extern f32 D_005BA320[4];
extern f32 D_005BA370[4];
extern f32 D_005BA3AC;
extern f32 D_005BA3C0;
extern f32 D_005BA3C4;
extern f32 D_005BA3D4;
extern s16 D_005BA3EE;
extern u16 D_005BA3F8;
extern u32 D_005BA3FC;
extern Packet *D_005A4584;
void spkSetOTPacketS(Packet *, s32, s32);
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
static inline void rotVector(void *d_, void *m_, void *v_) {
    register void *d = d_;
    register void *m = m_;
    register void *v = v_;
    asm {
        lqc2 vf4, 0(v)
        lqc2 vf5, 0(m)
        lqc2 vf6, 0x10(m)
        vmulax.xyzw ACC, vf5, vf4x
        lqc2 vf5, 0x20(m)
        vmadday.xyzw ACC, vf6, vf4y
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf0, vf4w
        sqc2 vf4, 0(d)
    }
}
#define SET_ST(p_, off, s_, t_) { \
    register void *p = p_; \
    register f32 t = t_; \
    register f32 s = s_; \
    asm { \
        daddiu t0, zero, off; \
        addu t0, t0, p; \
        swc1 s, 0(t0); \
        swc1 t, 4(t0); \
    } \
}

void fog_view_screen_fog(void) {
    f32 y0;
    f32 v2;
    f32 y;
    f32 x0;
    u32 a;
    f32 *v;
    f32 u;
    f32 x1;
    f32 x;
    f32 y1;
    f32 *w;

    w = (f32 *)0x70003FF0;
    v = (f32 *)0x70003FE0;
    vuSubXYZ(v, D_005BA320, D_005BA310);
    vuScale(v, v, 0.1f / D_005BA3D4);
    vuScale(w, D_005BA370, 0.005f * D_005BA3AC);
    vuAdd(w, w, v);
    rotVector(w, D_005BA2D0, w);
    u = D_005BA3C0 - 0.25f * w[0];
    v2 = D_005BA3C4 - 0.25f * w[1];
    x = u - floorInt(u);
    y = v2 - floorInt(v2);
    D_005BA3C0 = x;
    D_005BA3C4 = y;
    x0 = x - 0.125f;
    y0 = y - 0.125f;
    x1 = 0.125f + x;
    y1 = 0.125f + y;
    a = ((D_005BA3FC >> 24) * D_005BA3EE) >> 9;
    if (a == 0) {
        a = 1;
    }
    if (D_005BA3F8 & 0x400) {
        a <<= 1;
    }
    D_005A4584->x18 = (u32)((D_005BA3FC & 0xFFFFFF) | (a << 24)) | ((u64)0x3F800000 << 32);
    SET_ST(D_005A4584, 0x20, x0, y0)
    SET_ST(D_005A4584, 0x30, x1, y1)
    spkSetOTPacketS(D_005A4584, -1, 1);
}
