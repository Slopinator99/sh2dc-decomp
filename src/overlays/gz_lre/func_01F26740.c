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
extern V4 D_01F27E00, D_01F27E10, D_01F27E20, D_01F27E30, D_01F27E40, D_01F27E50, D_01F27E60, D_01F27E70;
extern f32 D_01F27E1C, D_1144FB0;

void func_01F26740(void) {
    VuVec dir;
    VuVec side;
    VuVec up;
    f32 k;
    f32 dot;
    s32 st;
    s32 room;

    if (func_1BDA30() == 0) {
        st = func_183CA0(1);
        room = *func_2413B0();
        if (room == 0xB00AD || room == 0xB00B1 || room == 0xB005D || room == 0xB00B5) {
            func_2BDE38(D_01F27E30, D_01F27E20);
            func_2BDE38(D_01F27E50, D_01F27E40);
            func_17B740(D_01F27E20);
            dot = vuInnerProductN(D_01F27E20, D_01F27E50);
            vuOuterProduct(side, D_01F27E20, D_01F27E50);
            vuNormalize(side, side);
            vuOuterProduct(up, D_01F27E50, side);
            k = 0.1f / (2.0f + dot);
            if (k < 0.0333f) {
                k = 0.0f;
            }
            vuScale(up, up, k);
            vuAdd(dir, up, D_01F27E50);
            dir[1] += D_01F27E1C;
            vuNormalize(D_01F27E40, dir);
            if (st == 0) {
                func_183AE0(D_01F27E40, D_01F27E00, -2);
            }
        }
    } else {
        switch (func_1BDA30()) {
        case 0x43:
            func_183A40(D_01F27E60, D_01F27E10);
            break;
        case 0x44:
            if (D_1144FB0 < 193.0f) {
                func_183A40(D_01F27E70, D_01F27E10);
            }
            break;
        }
    }
}
