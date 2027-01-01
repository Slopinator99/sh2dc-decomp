/* CFLAGS: -O2,p */
/* efCartridgeDrawCart (src/Effect/ef_cartridge.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
typedef long long s64; typedef unsigned long long u64;
typedef struct {
    f32 pos[4];
    s8 p10[0x10];
    f32 rot[4];
    s8 p30[0x10];
    s32 kind;
    s8 p44[8];
    s32 mirror; /* 0 none, else the axis + 1 */
    f32 plane[3];
} Cartridge;
typedef struct {
    f32 v[4][4];
    u8 color[4];
} __attribute__((aligned(16))) Poly;

extern u64 *D_0064D810;
extern f32 D_00E829E0[4][4];
extern f32 D_010F6CD0[4][4];
extern s32 D_011C1CB0;
extern f32 D_011C1CC0[4];
extern f32 D_011C1CD0[4];
extern f32 D_011C1CE0[4];
extern f32 D_011C1CF0[4];
extern f32 D_011C1D00[4];
extern f32 D_011C1D10[4][4];
extern u8 D_0123626C;
void HH_ClassWrapper_AmbientColor_Get(f32 *);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(f32 *, f32 *, f32 *, f32 *);
void efCartridgeDischargeDrawPolyF4(Poly *);
s32 func_0025B420(void);
void func_002BDE48(void *, void *);
s32 sh2gfw_Get_NightOrDay(void);
void shMulMatrix(void *, void *, void *);
void shRotMatrixX(void *, void *, f32);
void shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
void spkCloseGiftag(void);
void spkCloseOpenDGiftag(u64, u64);
void spkOpenDGiftag(u64, u64, s32, s32);
f32 vbNormalizeRadianAngle(f32);

static inline void addPacket(u64 data_) {
    register u64 data = data_;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = data;
}

/* x limited to lo..hi */
static inline f32 clamp(f32 x_, f32 lo_, f32 hi_) {
    register f32 x = x_;
    register f32 lo = lo_;
    register f32 hi = hi_;
    asm {
        ASM_NOREORDER
        max.s x, x, lo
        min.s x, x, hi
        ASM_REORDER
    }
    return x;
}

void efCartridgeDrawCart(Cartridge *o) {
    Poly poly;
    f32 pts[4][4] __attribute__((aligned(16)));
    f32 edge[4] __attribute__((aligned(16)));
    f32 p[4] __attribute__((aligned(16)));
    f32 m[4][4] __attribute__((aligned(16)));
    f32 mirror[4][4] __attribute__((aligned(16)));
    f32 turn[4][4] __attribute__((aligned(16)));
    s32 i;
    f32 radius;
    f32 length;

    HH_ClassWrapper_AmbientColor_Get(D_011C1CC0);
    D_011C1CB0 = func_0025B420();
    if (sh2gfw_Get_NightOrDay() != 0 && D_011C1CB0 != 0) {
        HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(D_011C1CD0, D_011C1CE0, D_011C1CF0, D_011C1D00);
#ifndef VERSION_2001
    } else if (D_0123626C == 1 && sh2gfw_Get_NightOrDay() != 0) {
        if (D_011C1CC0[0] < 0.5f && D_011C1CC0[1] < 0.5f && D_011C1CC0[2] < 0.5f) {
            D_011C1CC0[0] += 0.5f;
            D_011C1CC0[1] += 0.5f;
            D_011C1CC0[2] += 0.5f;
            /* the result is not used */
            clamp(D_011C1CC0[0], 0.5f, 1.0f);
        }
#endif
    }
    func_002BDE48(D_011C1D10, D_00E829E0);
    shMulMatrix(D_011C1D10, D_011C1D10, D_010F6CD0);
    spkOpenDGiftag(0x1000000000008000, 0xE, 0x80000000, 0);
    addPacket(0x8000000044);
    addPacket(0x42);
    addPacket(0x70003);
    addPacket(0x47);
    spkCloseOpenDGiftag(0x6400000000008000, 0x444410);
    switch (o->kind) {
    case 1:
        radius = 2.0f;
        length = 5.0f;
        break;
    case 2:
        radius = 4.0f;
        length = 5.0f;
        break;
    case 3:
        radius = 2.5f;
        length = 7.5f;
        break;
#ifndef VERSION_2001
    case 9:
        radius = 1.5f;
        length = 3.5f;
        break;
#endif
    }
    poly.v[0][3] = 1.0f;
    poly.v[1][3] = 1.0f;
    poly.v[2][3] = 1.0f;
    poly.v[3][3] = 1.0f;
    pts[0][3] = 1.0f;
    pts[1][3] = 1.0f;
    pts[2][3] = 1.0f;
    pts[3][3] = 1.0f;
    edge[0] = radius;
    edge[1] = 0.0f;
    edge[2] = 0.0f;
    edge[3] = 1.0f;
    poly.color[0] = 0xB6;
    poly.color[1] = 0x95;
    poly.color[2] = 0x10;
    poly.color[3] = 0x80;
    vuUnitMatrix(m);
    shRotMatrixZ(m, m, o->rot[2]);
    shRotMatrixY(m, m, o->rot[1]);
    shRotMatrixX(m, m, o->rot[0]);
    vuTransMatrix(m, m, o->pos);
    if (o->mirror != 0) {
        vuCopyMatrix(mirror, m);
        vuScale(mirror[o->mirror - 1], mirror[o->mirror - 1], -1.0f);
        mirror[3][o->mirror - 1] = o->plane[o->mirror - 1] + -1.0f * (m[3][o->mirror - 1] - o->plane[o->mirror - 1]);
    }
    pts[0][2] = length;
    pts[1][2] = length;
    pts[2][2] = -length;
    pts[3][2] = -length;
    for (i = 0; i < 360; i += 45) {
        vuUnitMatrix(turn);
        shRotMatrixZ(turn, turn, vbNormalizeRadianAngle(0.017453292f * (f32)i));
        vuApplyMatrix(p, turn, edge);
        pts[0][0] = p[0];
        pts[0][1] = p[1];
        pts[3][0] = p[0];
        pts[3][1] = p[1];
        vuUnitMatrix(turn);
        shRotMatrixZ(turn, turn, vbNormalizeRadianAngle(0.017453292f * (f32)(i + 45)));
        vuApplyMatrix(p, turn, edge);
        pts[1][0] = p[0];
        pts[1][1] = p[1];
        pts[2][0] = p[0];
        pts[2][1] = p[1];
        vuApplyMatrix(poly.v[0], m, pts[0]);
        vuApplyMatrix(poly.v[1], m, pts[1]);
        vuApplyMatrix(poly.v[2], m, pts[2]);
        vuApplyMatrix(poly.v[3], m, pts[3]);
        efCartridgeDischargeDrawPolyF4(&poly);
        if (o->mirror != 0) {
            vuApplyMatrix(poly.v[0], mirror, pts[0]);
            vuApplyMatrix(poly.v[1], mirror, pts[1]);
            vuApplyMatrix(poly.v[2], mirror, pts[2]);
            vuApplyMatrix(poly.v[3], mirror, pts[3]);
            efCartridgeDischargeDrawPolyF4(&poly);
        }
        poly.color[0] += 10;
        poly.color[1] += 8;
        poly.color[2] += 1;
    }
    spkCloseGiftag();
}
