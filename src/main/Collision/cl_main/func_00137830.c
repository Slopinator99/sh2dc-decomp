/* CFLAGS: -O2,p --asm-mark */
/* clCheckColumn2WallHit (src/Collision/cl_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

typedef struct { s32 x0; s8 p4[0xC]; f32 x10[4]; f32 x20[4]; _CL_HITPOLY_PLANE *x30; } __attribute__((aligned(16))) Hit;
void clCalcPlaneEquation(_CL_HITPOLY_PLANE *, f32 *);
s32 clCheckSubWallToColumn(Hit *, f32 *, f32 *, f32 *);
static inline void columnPush(void *c_, void *l_, void *d_) {
    register void *d;
    register void *l;
    register void *c;

    c = c_;
    l = l_;
    d = d_;
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(c)
        lqc2 vf5, 0(l)
        vsub.xyzw vf5, vf4, vf5
        vmul.xyzw vf6, vf5, vf5
        vaddz.x vf6, vf6, vf6z
        qmfc2.ni t0, vf6
        mtc1 t0, f0
        lqc2 vf7, 0x10(l)
        vsub.xyzw vf7, vf4, vf7
        vmul.xyzw vf8, vf7, vf7
        vaddz.x vf8, vf8, vf8z
        qmfc2.ni t0, vf8
        mtc1 t0, f1
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        .word 0x00000040
        c.lt.s f0, f1
        nop
        bc1t L1
#else
        c.lt.s f0, f1
        nop
        bc1t L1
        nop
#endif
        vadd.xz vf5, vf0, vf7
        vsqrt Q, vf8x
        b L2
        nop
    L1:
        nop
        nop
        vsqrt Q, vf6x
    L2:
        lqc2 vf6, 0x10(c)
        vaddw.w vf6, vf0, vf6w
        vaddw.x vf6, vf0, vf6w
        vwaitq
        vsubq.x vf6, vf6, Q
        vaddq.x vf4, vf0, Q
        vdiv Q, vf6x, vf4x
        vmove.yw vf5, vf0
        vwaitq
        vmulq.xz vf5, vf5, Q
        vnop
        sqc2 vf5, 0(d)
        ASM_REORDER
    }
}

static inline s32 checkSubWall(Hit *a_, f32 *b_, f32 *c_, f32 *d_) {
    f32 *b = b_;
    f32 *c = c_;
    f32 *d = d_;
    Hit *a = a_;

    return clCheckSubWallToColumn(a, b, c, d);
}
void clCheckColumn2WallHit(Hit *out, _CL_HITPOLY_PLANE *wall, _CL_HITPOLY_COLUMN *col) {
    Hit hit;
    VuVec plane;
    VuVec d;
    VuVec e;
    float line[2][4] __attribute__((aligned(16)));
    f32 t0;
    f32 t1;

    out->x0 = 0;
    vuSub(d, (f32 *)&col->p, wall->p[2]);
    clCalcPlaneEquation(wall, plane);
    if (vuInnerProduct(plane, d) < 0.0f) {
        return;
    }
    if (checkSubWall(&hit, wall->p[0], wall->p[2], (f32 *)&col->p) == 1) {
        vuCopy(line[0], wall->p[0]);
        vuCopy(line[1], wall->p[2]);
        vuSub(e, line[0], line[1]);
        e[1] = 0.0f;
        d[1] = 0.0f;
        t0 = vuInnerProduct(e, d);
        vuSub(e, line[1], line[0]);
        vuSub(d, (f32 *)&col->p, line[0]);
        e[1] = 0.0f;
        d[1] = 0.0f;
        t1 = vuInnerProduct(e, d);
        if ((t0 < 0.0f && t1 >= 0.0f) || (t0 >= 0.0f && t1 < 0.0f)) {
            columnPush((f32 *)&col->p, line, hit.x20);
            out->x0 = 2;
        } else {
            out->x0 = 1;
        }
        out->x30 = wall;
        vuCopy(out->x20, hit.x20);
    }
}
