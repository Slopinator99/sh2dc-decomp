/* CFLAGS: -O2,p */
/* CalcInfluence (src/Chacter_Draw/light_n.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s32 x0; f32 x4; f32 x8; f32 xC; f32 x10; s32 x14; f32 x18; s32 x1C; f32 x20[4]; f32 x30[4]; f32 x40[4]; s8 p50[0x14]; f32 x64; s8 p68[0x18]; f32 x80; f32 x84; f32 x88; f32 x8C; } Light;
extern void *D_0064FD94;
void func_002BDDC0(f32 *, f32 *, f32 *);
f32 func_002BDC20(f32 *, f32 *);
f32 func_002A4EF0(f32);
f32 ktClampFloat(f32, f32, f32);
s32 sh2gfw_Get_ChrClip_FLG(void);
s32 sh2gfw_Check_ClipOKChar(void *);
static inline f32 clampMM(f32 x_, f32 lo_, f32 hi_) {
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

void CalcInfluence(Light *p, f32 *pos, f32 r) {
    VuVec v;
    f32 k;
    f32 d;

    switch (p->x0) {
    case 0:
        p->x8 = 0.0f;
        p->x10 = 0.0f;
        break;
    case 1:
        p->x18 = 0.2f * p->x64;
    case 4:
        p->x8 = p->x4;
        p->x10 = p->xC;
        break;
    case 2:
    case 3:
        func_002BDDC0(v, pos, p->x20);
        d = func_002A4EF0(func_002BDC20(v, v)) - r;
        k = ktClampFloat(p->x84 + p->x80 * d, 0.0f, 1.0f);
        p->x18 = k;
        if (sh2gfw_Get_ChrClip_FLG() == 0 || sh2gfw_Check_ClipOKChar(D_0064FD94) == 0) {
            k = 1.0f;
        }
        if (p->x0 == 3) {
            vuNormalize(v, v);
            d = vuInnerProductN(v, p->x40);
            p->x18 *= clampMM(p->x8C + p->x88 * d, 0.0f, 1.0f);
        }
        p->x8 = p->x4 * k;
        p->x10 = p->xC * k;
        break;
    }
}
