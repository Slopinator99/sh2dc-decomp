/* CFLAGS: -O2,p */
/* vbSetRefView (src/view/vb_main.c, beta debug symbols, gap) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct {
    s8 p0[0xB0];
    f32 xB0[4][4];
} Coord;
typedef struct {
    f32 x0[4];
    f32 x10[4];
    f32 x20;
    Coord *x24;
} RefView;

extern f32 D_010F6CD0[4][4];
f32 shCosF(f32);
f32 shSinF(f32);
void shMulMatrix(void *, void *, void *);
void vbApplyMatrixWithoutTr(void *, void *, void *);
void vbGetLw(Coord *, s32);
void vbSetWorldScreenMatrix(void);

/* every component of s squared */
static inline void vuSquare(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(s)
        vmove.xyzw vf5, vf4
        vmul.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}

/* inverse of a rotation matrix with a translation */
static inline void vuInverseMatrix(void *d_, void *m_) {
    register void *d = d_;
    register void *m = m_;
    asm {
        ASM_NOREORDER
        lq t0, 0(m)
        lq t1, 0x10(m)
        lq t2, 0x20(m)
        lqc2 vf4, 0x30(m)
        pextlw t3, t1, t0
        pextuw t4, t1, t0
        pextlw t5, $zero, t2
        pextuw t6, $zero, t2
        pcpyld t0, t5, t3
        pcpyud t1, t3, t5
        pcpyld t2, t6, t4
        qmtc2.ni t0, vf5
        qmtc2.ni t1, vf6
        qmtc2.ni t2, vf7
        vmulax.xyz ACC, vf5, vf4x
        vmadday.xyz ACC, vf6, vf4y
        vmaddz.xyz vf4, vf7, vf4z
        sq t0, 0(d)
        sq t1, 0x10(d)
        vsub.xyz vf4, vf0, vf4
        sq t2, 0x20(d)
        sqc2 vf4, 0x30(d)
        ASM_REORDER
    }
}

static inline f32 sqrtf(f32 x_) {
    register f32 x = x_;
    register f32 r;
    asm {
        sqrt.s r, x
    }
    return r;
}

/* x, y, z of s times k */
static inline void vuScaleXYZN(void *d_, void *s_, f32 k_) {
    register void *d = d_;
    register void *s = s_;
    register f32 k = k_;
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

s32 vbSetRefView(RefView *ref) {
    f32 a[4][4] __attribute__((aligned(16)));
    f32 b[4][4] __attribute__((aligned(16)));
    f32 c[4][4] __attribute__((aligned(16)));
    VuVec d;
    VuVec sq;
    f32 len;
    f32 lenXZ;
    f32 roll;

    vuSub(d, ref->x10, ref->x0);
    vuSquare(sq, d);
    len = sq[2] + (sq[0] + sq[1]);
    len = sqrtf(len);
    if (len == 0.0f) {
        return 0;
    }
    lenXZ = sq[0] + sq[2];
    lenXZ = sqrtf(lenXZ);
    roll = ref->x20;
    vuUnitMatrix(a);
    vuUnitMatrix(c);
    if (roll != 0.0f) {
        vuUnitMatrix(b);
        b[0][0] = shCosF(roll);
        b[1][0] = shSinF(roll);
        b[0][1] = -1.0f * b[1][0];
        b[1][1] = b[0][0];
        shMulMatrix(c, a, b);
    }
    vuUnitMatrix(a);
    a[2][2] = a[1][1] = lenXZ / len;
    a[1][2] = d[1] / len;
    a[2][1] = -1.0f * a[1][2];
    shMulMatrix(b, c, a);
    if (lenXZ != 0.0f) {
        vuUnitMatrix(a);
        a[0][0] = d[2] / lenXZ;
        a[0][2] = d[0] / lenXZ;
        a[2][0] = -1.0f * a[0][2];
        a[2][2] = a[0][0];
        shMulMatrix(c, b, a);
        vuCopyMatrix(b, c);
    }
    vuScaleXYZN(d, ref->x0, -1.0f);
    d[3] = 1.0f;
    vbApplyMatrixWithoutTr(b[3], b, d);
    if (ref->x24 != 0) {
        vbGetLw(ref->x24, 1);
        vuInverseMatrix(a, ref->x24->xB0);
        shMulMatrix(c, a, b);
        vuCopyMatrix(D_010F6CD0, c);
    } else {
        vuCopyMatrix(D_010F6CD0, b);
    }
    vbSetWorldScreenMatrix();
    return 1;
}
