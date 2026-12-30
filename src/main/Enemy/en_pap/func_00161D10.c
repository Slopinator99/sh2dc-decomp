/* CFLAGS: -O2,p */
/* enPAPDrawBoad (src/Enemy/en_pap.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef unsigned long long u64; typedef long long s64;
extern u64 *D_0064D810;
void spkOpenDGiftag(u64, s32, s32, s32);
void spkCloseGiftag(void);

typedef struct { s32 x0; s32 x4; s8 p8[0x18]; f32 x20[4]; f32 x30; f32 x34; } Chr;
typedef struct { s8 p0[0x20]; Chr *x20; } Enemy;
extern s32 D_0058B2DC;
extern s32 D_00E82A20;
void func_002BDE48(void *, void *);
void shSinCosV_Scale(f32 *, f32, f32);
s8 shScreenClipI(s32 *);
static inline void gsPush(u64 v) {
    register u64 a = v;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = a;
}

static inline u64 projectPack(void *d_, void *m_, void *v_) {
    register void *d = d_;
    register void *m = m_;
    register void *v = v_;
    register u64 r;
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(v)
        lqc2 vf5, 0(m)
        lqc2 vf6, 0x10(m)
        vmulax.xyzw ACC, vf5, vf4x
        vmadday.xyzw ACC, vf6, vf4y
        lqc2 vf5, 0x20(m)
        lqc2 vf6, 0x30(m)
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf6, vf4w
        vdiv Q, vf0w, vf4w
        vwaitq
        vmulq.xyz vf4, vf4, Q
        vftoi4.xyw vf4, vf4
        vftoi0.z vf4, vf4
        sqc2 vf4, 0(d)
        qmfc2.ni r, vf4
        pexch t7, r
        pextuw r, zero, r
        pextlw r, r, t7
        ASM_REORDER
    }
    return r;
}

void enPAPDrawBoad(Enemy *p) {
    float v[4][4] __attribute__((aligned(16)));
    VuVec va;
    s32 i;
    s32 n;
    u32 z;
    f32 r;
    f32 ang;
    VuVec vb;
    float m[4][4] __attribute__((aligned(16)));
    s32 xyz[4] __attribute__((aligned(16)));
    u64 pk[4];

    if (!(p->x20->x4 & 0x10) || (D_0058B2DC & 2)) {
        return;
    }
    func_002BDE48(m, &D_00E82A20);
    r = 495.0f;
    shSinCosV_Scale(va, p->x20->x34, r);
    ang = 1.5707964f + p->x20->x34;
    shSinCosV_Scale(vb, ang, 195.0f);
    vuAdd(v[0], p->x20->x20, va);
    vuAdd(v[0], v[0], vb);
    vuAdd(v[1], p->x20->x20, va);
    vuSub(v[1], v[1], vb);
    shSinCosV_Scale(va, p->x20->x34, 315.0f);
    vuSub(v[2], p->x20->x20, va);
    vuAdd(v[2], v[2], vb);
    vuSub(v[3], p->x20->x20, va);
    vuSub(v[3], v[3], vb);
    z = 0;
    n = 0;
    for (i = 0; i < 4; i++) {
        v[i][1] -= 10.0f;
        v[i][3] = 1.0f;
        pk[i] = projectPack(xyz, m, v[i]);
        if (xyz[3] < 0 || xyz[2] < 0 || xyz[0] < 0 || xyz[1] < 0 || xyz[0] > 0xFFFF || xyz[1] > 0xFFFF) {
            return;
        }
        n += shScreenClipI(xyz);
        if (z < xyz[3]) {
            z = xyz[3];
        }
    }
    if (n >= 4) {
        return;
    }
    spkOpenDGiftag(0x6400000000008000, 0x55DD10, z, 1);
    gsPush(4);
    gsPush(0x80000000);
    gsPush(pk[0]);
    gsPush(pk[1]);
    gsPush(pk[2]);
    gsPush(pk[3]);
    spkCloseGiftag();
}
