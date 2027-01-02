/* CFLAGS: -O2,p --tu-callee */
/* Near-match, not used in any build: identical in USA v2.01, the Director's Cut and Korea; in the 2001 releases and Saigo no Uta
   33 words differ, registers only. src/main has the original as an asm block. */
/* enEfctDrawInsect (src/Enemy/en_effect.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef struct {
    s8 p0[0x20];
    f32 x20[4];
} Chara;
typedef struct {
    s8 p0[9];
    s8 x9;
    s8 pA[0x16];
    Chara *x20;
    s8 p24[0x58];
    f32 x7C;
    s8 p80[0x40];
    f32 xC0;
    f32 xC4;
    f32 xC8;
    s8 pCC[0x2C];
    f32 xF8;
} Insect;

extern f32 D_010F6C10;
extern f32 D_010F6D50[4][4];
extern u64 *D_0064D810;
extern s8 D_0058B4D1;
void shRotMatrixX(void *, void *, f32);
void shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
void spkCloseGiftag(void);
void spkOpenDGiftag(u64, u64, s32, s32);

#ifndef VERSION_2001
/* func_00153F50, from the same original file: see --tu-callee in tools/mwcc_post.py */
static u64 callee_func_00153F50(void *v_) {
    register void *v = v_;
    register unsigned long long r;
    asm {
        lqc2 vf5, 0(v)
        vftoi4.xy vf4, vf5
        vftoi0.z vf4, vf5
        qmfc2.ni r, vf4
        pexch t7, r
        pextuw r, zero, r
        pextlw r, r, t7
    }
    return r;
}
#define func_00153F50 callee_func_00153F50
#else
static inline u64 func_00153F50(void *v_) {
    register void *v = v_;
    register unsigned long long r;
    asm {
        lqc2 vf5, 0(v)
        vftoi4.xy vf4, vf5
        vftoi0.z vf4, vf5
        qmfc2.ni r, vf4
        pexch t7, r
        pextuw r, zero, r
        pextlw r, r, t7
    }
    return r;
}
#endif
/* d = rotation part of m * v */
static inline void vuRotate(void *d_, void *m_, void *v_) {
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

static inline void addPacket(u64 data_) {
    register u64 data = data_;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = data;
}

void enEfctDrawInsect(Insect *o_) {
    Insect *o = o_;
    VuVec c;
    VuVec p;
    f32 m[4][4] __attribute__((aligned(16)));
    u16 u;
    u16 v;
    u64 *w;
    u64 A;
    f32 rx;
    f32 ry;

    vuCopyPoint(c, o->x20->x20);
    rx = D_010F6C10 * (o->x7C * vuProject(c, D_010F6D50, c));
    ry = (32.0f * (PAL(1.3333334f, 1.5238096f) * rx)) / 32.0f;
    if (c[0] + rx < 1792.0f || c[0] - rx > 2304.0f || c[1] + ry < 1792.0f || c[1] - ry > 2304.0f || c[2] < 0.0f || c[3] < 128.0f || c[3] > 32767.0f) {
        return;
    }
    u = o->x9 % 2 * 32;
    v = o->x9 / 2 * 32;
    spkOpenDGiftag(0xA400000000008000, 0x53D353D310, vuFtoi4(c[3]), 6);
    addPacket(0x156);
    addPacket(0x3F80000080808080);
    addPacket(((u64)u << 4) | ((u64)v << 20));
    vuCopy(p, c);
    p[0] -= rx;
    p[1] -= ry;
    addPacket(func_00153F50(p));
    addPacket(((s64)(u + 32) << 4) | ((s64)(v + 32) << 20));
    p[0] += rx;
    p[1] += ry;
    addPacket(func_00153F50(p));
    vuCopyPoint(c, o->x20->x20);
    vuUnitMatrix(m);
    shRotMatrixZ(m, m, o->xC8);
    shRotMatrixY(m, m, o->xC4);
    shRotMatrixX(m, m, o->xC0);
    p[0] = p[1] = p[2] = o->xF8;
    vuRotate(p, m, p);
    vuAddXYZ(c, c, p);
    rx = D_010F6C10 * (o->x7C * vuProject(c, D_010F6D50, c));
    ry = (32.0f * (PAL(1.3333334f, 1.5238096f) * rx)) / 32.0f;
    /* written out, not addPacket(): the registers of the original only come out this way */
    A = ((u64)u << 4) | ((u64)v << 20);
    w = D_0064D810;
    D_0064D810 = w + 1;
    *w = A;
    vuCopy(p, c);
    p[0] -= rx;
    p[1] -= ry;
    addPacket(func_00153F50(p));
    addPacket(((s64)(u + 32) << 4) | ((s64)(v + 32) << 20));
    p[0] += rx;
    p[1] += ry;
    addPacket(func_00153F50(p));
    spkCloseGiftag();
    D_0058B4D1 = 1;
}
