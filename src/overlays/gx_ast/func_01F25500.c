/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef float V4[4];
extern s32 *func_2413B0(void);
s32 func_1BDA30(void);
s32 func_183CA0(s32);
void func_183A40(f32 *, f32 *);
void func_183AE0(f32 *, f32 *, s32);
void func_17B740(f32 *);
void func_2BDE38(f32 *, f32 *);
typedef struct { __int128 v; } Q16;
typedef union { Q16 q; s32 w[4]; } Color;
extern V4 D_01F26830, D_01F26840, D_01F26850, D_01F26860, D_01F26870, D_01F26880, D_01F26890;
extern Q16 D_2D6E80;
extern f32 D_2D6B2C;
s32 func_1849B0(void);
void func_17C780(s32, s32, Color *);

void func_01F25500(void) {
    Color color;
    VuVec dir;
    VuVec side;
    VuVec up;
    f32 k;
    f32 dot;

    switch (*func_2413B0()) {
    case 0x9000A:
        color.q = D_2D6E80;
        color.w[3] = 10;
        func_17C780(func_1849B0(), 0, &color);
        D_2D6B2C = 50.0f;
        break;
    case 0x90058:
        if (func_1BDA30() == 0x13) {
            func_183A40(D_01F26850, D_01F26840);
        } else {
            func_2BDE38(D_01F26870, D_01F26860);
            func_2BDE38(D_01F26890, D_01F26880);
            func_17B740(D_01F26860);
            dot = vuInnerProductN(D_01F26860, D_01F26890);
            vuOuterProduct(side, D_01F26860, D_01F26890);
            vuNormalize(side, side);
            vuOuterProduct(up, D_01F26890, side);
            k = 0.1f / (2.0f + dot);
            if (k < 0.0333f) {
                k = 0.0f;
            }
            vuScale(up, up, k);
            vuAdd(dir, up, D_01F26890);
            vuNormalize(D_01F26880, dir);
            func_183A40(D_01F26880, D_01F26840);
            func_183AE0(D_01F26880, D_01F26830, 1);
        }
        break;
    }
}
