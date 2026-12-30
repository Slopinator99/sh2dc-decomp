/* CFLAGS: -O2,p */
/* fog_part_blow (src/Fog/fog_blow.c, beta debug symbols, exact) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct { f32 x0[4]; f32 x10[4]; f32 x20; s8 p24[0x34]; s32 x58; } Part;
extern f32 D_0120E090;
extern f32 D_0120E094;
extern f32 D_005BA3AC;
extern f32 D_005BA3D0;
#ifndef VERSION_2001
#define scaleTime(d, s) vuScale(d, s, D_005BA3AC)
#else
/* d = s * D_005BA3AC */
static inline void scaleTime(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lw t7, D_005BA3AC
        nop
        lqc2 vf4, 0(s)
        qmtc2.ni t7, vf5
        vmulx.xyzw vf4, vf4, vf5x
        sqc2 vf4, 0(d)
    }
}
#endif

static inline void scaleXYZ(void *d_, void *s_, float k_) {
    register void *d = d_;
    register void *s = s_;
    register float k = k_;
    asm {
        ASM_NOREORDER
        mfc1 t7, k
        lqc2 vf4, 0(s)
        qmtc2.ni t7, vf5
        vmulx.xyz vf4, vf4, vf5x
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}

void fog_part_blow(void) {
    Part *p = (Part *)0x70003F00;
    f32 *v = (f32 *)0x70003FF0;

    p->x10[1] += D_0120E090;
    p->x20 += D_0120E094;
    if (p->x20 > D_005BA3D0) {
        p->x20 = D_005BA3D0;
    }
    scaleXYZ(p->x10, p->x10, 0.95f);
    scaleTime(v, p->x10);
    vuAdd(p->x0, p->x0, v);
    p->x58 = 0;
}
