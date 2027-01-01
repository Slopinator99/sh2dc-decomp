/* CFLAGS: -O2,p */
/* enIKETrans (src/Enemy/en_common.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct {
    s8 p0[0x20];
    f32 x20[4];
    f32 x30[4];
    s8 p40[0xA0];
    f32 xE0[4];
} Chara;
typedef struct {
    s8 p0[2];
    s8 x2;
    s8 p3[8];
    s8 xB;
    s8 pC[0x14];
    Chara *x20;
    s8 p24[0x9C];
    f32 xC0[4];
} Enemy;

void enGetSkeletonVector(f32 *, Enemy *, s32);
void shRotMatrixX(void *, void *, f32);
void shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);

/* d = m * (x, y, z, 1) */
static inline void vuApplyPoint(void *d_, void *m_, void *v_) {
    register void *d = d_;
    register void *m = m_;
    register void *v = v_;
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(v)
        lqc2 vf5, 0(m)
        lqc2 vf6, 0x10(m)
        vmulax.xyzw ACC, vf5, vf4x
        lqc2 vf5, 0x20(m)
        vmadday.xyzw ACC, vf6, vf4y
        lqc2 vf6, 0x30(m)
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf6, vf0w
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}

void enIKETrans(Enemy *o) {
    VuVec v;
    f32 m[4][4] __attribute__((aligned(16)));
    f32 *rot;

    if (o == 0) {
        return;
    }
    vuCopy(o->x20->xE0, o->x20->x20);
    if (o->x2 == 0 || o->x2 == 1 || o->xB < 10) {
        enGetSkeletonVector(o->xC0, o, 0xC);
        return;
    }
    vuCopy(v, o->xC0);
    enGetSkeletonVector(o->xC0, o, 0xC);
    vuSub(v, o->xC0, v);
    vuUnitMatrix(m);
    rot = o->x20->x30;
    shRotMatrixZ(m, m, rot[2]);
    shRotMatrixX(m, m, rot[0]);
    shRotMatrixY(m, m, rot[1]);
    vuApplyPoint(v, m, v);
    vuSubXYZ(o->x20->x20, o->x20->x20, v);
}
