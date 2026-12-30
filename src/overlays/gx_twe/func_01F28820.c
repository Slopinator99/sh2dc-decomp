/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef float V4[4];
extern V4 D_01F2C690, D_01F2C6A0, D_01F2C6B0;
extern u32 D_11377CC;
extern f32 D_1144FB0, D_2D6B38;
s32 func_1BDA30(void);
s32 func_1B3E00(void);
void func_1A61B0(f32 *);
void func_17C350(f32);
void func_17C360(f32);
void func_183AE0(f32 *, f32 *, s32);
f32 func_01F287F0(f32, f32, f32, f32, f32);

void func_01F28820(void) {
    VuVec pos;
    VuVec player;
    f32 t;

    if (!((D_11377CC >> 27) & 1)) {
        func_183AE0(D_01F2C6A0, D_01F2C6B0, 1);
    }
    switch (func_1BDA30()) {
    case 6:
    case 7:
    case 8:
        func_1A61B0(pos);
        if (pos[2] < 50000.0f && pos[0] <= 48000.0f) {
            func_17C350(6500.0f);
            func_17C360(6000.0f);
            D_2D6B38 = 12000.0f;
        } else {
            func_17C350(5500.0f);
            func_17C360(3000.0f);
            D_2D6B38 = 7500.0f;
        }
        break;
    case 5:
        t = D_1144FB0 > 115.0f ? 115.0f : D_1144FB0;
        {
            f32 a1 = 5500.0f;
            f32 a2 = 115.0f;
            f32 a3 = 0.0f;

            func_17C350(func_01F287F0(6900.0f, a1, a2, a3, t));
        }
        {
            f32 a0 = 3500.0f;
            f32 a1 = 3000.0f;
            f32 a2 = 115.0f;

            func_17C360(func_01F287F0(a0, a1, a2, 0.0f, t));
        }
        break;
    default:
        if (func_1B3E00() == 3) {
            func_1A61B0(player);
            t = vuDist(player, D_01F2C690);
            D_2D6B38 = 8100.0f;
            if (t > 3500.0f) {
                t = 3500.0f;
            }
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
            {
                f32 a1 = 6900.0f;
                f32 a2 = 3500.0f;
                f32 a3 = 0.0f;
                f32 a0 = 5500.0f;

                func_17C350(func_01F287F0(a0, a1, a2, a3, t));
            }
#else
            {
                f32 a1 = 6900.0f;
                f32 a2 = 3500.0f;
                f32 a0 = 5500.0f;
                f32 a3 = 0.0f;

                func_17C350(func_01F287F0(a0, a1, a2, a3, t));
            }
#endif
            {
                f32 a1 = 3500.0f;

                func_17C360(func_01F287F0(3000.0f, a1, 3500.0f, 0.0f, t));
            }
        } else if (!((D_11377CC >> 27) & 1)) {
            func_17C350(5500.0f);
            func_17C360(3000.0f);
            D_2D6B38 = 7500.0f;
        }
        break;
    }
}
