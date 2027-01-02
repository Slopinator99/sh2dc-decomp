/* CFLAGS: -O2,p --tu-callee */
/* Near-match, not used in any build: 5 words: registers only (v0 for t0, a1 for v0). src/main has the original as an asm block. */
#include "saigo_as_e01.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef struct {
    s8 p0[0x20];
    f32 x20[4];
    f32 x30;
    f32 x34;
    f32 x38;
} Obj;

extern f32 D_002D6C30[4];
extern f32 D_010F6D50[4][4];
extern u64 *D_0064D810;
extern s8 D_0058B4D4;
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(f32 *, f32 *, f32 *, f32 *);
f32 HH_ClassWrapper_SpotLight_ColorRatio_Calculator(f32 *, f32 *, f32 *, f32, f32);
void func_002BDDF0(f32 *, f32 *, f32);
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
#ifndef VERSION_2001
u64 func_00155680(s64, s32, s32, s32, f32);
#else
/* four bytes and a float in one register */
static inline u64 func_00155680(s64 r_, s32 g_, s32 b_, s32 a_, f32 q_) {
    register s64 r = r_;
    register s32 g = g_;
    register s32 b = b_;
    register s32 a = a_;
    register f32 q = q_;
    asm {
        pextlb r, g, r
        pextlb t7, a, b
        mfc1 t6, q
        pextlh r, t7, r
        pextlw r, t6, r
    }
    return r;
}
#endif
/* every component limited to lo..hi */
static inline void vuClamp(void *v_, f32 lo_, f32 hi_) {
    register void *v = v_;
    register f32 lo = lo_;
    register f32 hi = hi_;
    asm {
        ASM_NOREORDER
        mfc1 t6, lo
        mfc1 t7, hi
        lqc2 vf4, 0(v)
        qmtc2.ni t6, vf5
        vmaxx.xyzw vf4, vf4, vf5x
        qmtc2.ni t7, vf6
        vminix.xyzw vf4, vf4, vf6x
        sqc2 vf4, 0(v)
        ASM_REORDER
    }
}

static inline void addPacket(u64 data_) {
    register u64 data = data_;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = data;
}

void func_001551B0(Obj *o) {
    f32 pts[4][4] __attribute__((aligned(16)));
    VuVec corner;
    VuVec rot;
    f32 view[4][4] __attribute__((aligned(16)));
    f32 m[4][4] __attribute__((aligned(16)));
    f32 q[4];
    VuVec add;
    VuVec lightPos;
    VuVec lightDir;
    VuVec color;
    VuVec param;
    u64 *w;
    u64 *z;
    register u64 A;
    f32 *pos;
    s32 i;
    s32 r;
    s32 g;
    s32 b;
    f32 maxW;

    pos = o->x20;
    vuUnitMatrix(m);
    vuZero(corner);
    shRotMatrixZ(m, m, o->x38);
    shRotMatrixX(m, m, o->x30);
    shRotMatrixY(m, m, o->x34);
    corner[0] = -75.0f;
    corner[2] = 75.0f;
    vuCopyMatrix(view, D_010F6D50);
    maxW = 0.0f;
    for (i = 0; i < 4; i++) {
        vuApplyMatrix(rot, m, corner);
        vuAdd(pts[i], pos, rot);
        pts[i][3] = 1.0f;
        q[i] = vuProject(pts[i], view, pts[i]);
        if (pts[i][0] < 0.0f || pts[i][0] >= 4096.0f || pts[i][1] < 0.0f || pts[i][1] >= 4096.0f || pts[i][2] < 0.0f) {
            return;
        }
        if (pts[i][3] > maxW) {
            maxW = pts[i][3];
        }
        corner[0] = -corner[0];
        if (i == 1) {
            corner[2] = -corner[2];
        }
    }
    func_002BDDF0(add, D_002D6C30, 2.0f);
    HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(lightPos, lightDir, color, param);
    vuScale(color, color, HH_ClassWrapper_SpotLight_ColorRatio_Calculator(lightPos, lightDir, o->x20, param[0], param[2]));
    vuAdd(color, color, add);
    vuScale(color, color, 64.0f);
    vuClamp(color, 0.0f, 255.0f);
    r = fpToInt(color[0]);
    g = fpToInt(color[1]);
    b = fpToInt(color[2]);
    spkOpenDGiftag(0xD400000000008000, 0x000512512D12D120, vuFtoi4(maxW), 8);
    addPacket(0x54);
    for (i = 0; i < 4; i++) {
        A = vuPack2((i & 1 ? 1.0f : 0.0f) * q[i], (i & 2 ? 1.0f : 0.0f) * q[i]);
        w = D_0064D810;
        z = w + 1;
        D_0064D810 = z;
        *w = A;
        A = r;
        addPacket(func_00155680(A, g, b, 0x80, q[i]));
        addPacket(func_00153F50(pts[i]));
    }
    spkCloseGiftag();
    D_0058B4D4 = 1;
}
