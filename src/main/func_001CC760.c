/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f; s8 p[0x2C]; } Mn; extern Mn D_00366B24[]; extern s32 D_0117FD08, D_0117FD10, D_0117FD18, D_0117FD1C, D_0117FD20, D_0117FD24, D_0117FD28, D_0117FD2C, D_0117FD30, D_0117FD34, D_0117FD38, D_0117FD3C; extern f32 D_00366D34, D_0117FD0C, D_0117FD14; extern u8 D_01236255, D_01236254, D_0123626C;
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq D_01101B80; void func_001CD6A0(void); void func_001CE150(s32); f32 func_00206960(void); s32 func_001CC230(void); void func_00287220(s32, s32, s32, s32); s16 func_001CE920(s32); u8 func_001CCBC0(s32); s32 func_001CCC30(u8); void func_001CCB20(void); f32 func_001754F0(f32); void func_00198A60(f32, s32, s32);
#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void func_001CC760(void) {
    func_001CD6A0();
    if (D_0123626C == 0) {
        func_001CE150(0);
    } else {
        func_001CE150(3);
    }
    D_0117FD0C -= func_00206960();
    switch (func_001CC230()) {
    case 0:
        break;
    case 1:
        D_0117FD0C = 60.0f;
        func_00287220(0x2710, 0, 0, 0);
        D_00366B24[func_001CE920(D_0117FD08)].f = 0.0f;
        D_00366D34 = 0.0f;
        break;
    case 2:
        D_00366D34 = 0.0f;
        D_01236254 = func_001CCBC0(D_0117FD08);
        D_0117FD28 = -1;
        D_0117FD0C = 60.0f;
        D_0117FD08 = func_001CCC30(D_01236255);
        D_0117FD14 = 0.0f;
        if (D_0123626C == 0) {
            func_00287220(0x2712, 0, 0, 0);
            D_01101B80.c++;
        D_01101B80.d = 0;
        D_01101B80.e = 0;
        D_01101B80.f = 0;
        D_01101B80.g = 0;
        D_01101B80.h = 0;
        } else {
            func_00198A60(1.0f, 0x3A9A, 0);
            D_01101B80.c = 6;
        D_01101B80.d = 0;
        D_01101B80.e = 0;
        D_01101B80.f = 0;
        D_01101B80.g = 0;
        D_01101B80.h = 0;
        }
        break;
    case 3:
        D_00366D34 = 0.0f;
        D_01236254 = func_001CCBC0(D_0117FD08);
#ifdef VERSION_2001
        func_001CCB20();
#else
        D_0117FD18 = -1;
        D_0117FD1C = 1;
        D_0117FD20 = 2;
        D_0117FD24 = -1;
        D_0117FD28 = -1;
        D_0117FD2C = -1;
        D_0117FD30 = -1;
        D_0117FD34 = -1;
        D_0117FD38 = -1;
        D_0117FD3C = -1;
        D_0117FD0C = 60.0f;
        D_0117FD08 = D_0123626C + 1;
        func_00287220(0x2713, 0, 0, 0);
        D_01101B80.c = 3;
        D_01101B80.d = 0;
        D_01101B80.e = 0;
        D_01101B80.f = 0;
        D_01101B80.g = 0;
        D_01101B80.h = 0;
#endif
        break;
    }
    if (D_0117FD0C <= 0.0f) {
        D_00366D34 = 0.0f;
        D_01236254 = func_001CCBC0(D_0117FD08);
        func_001CCB20();
    }
    D_0117FD14 += 0.069813170f;
    D_0117FD10 = 191.0f + 63.0f * func_001754F0(D_0117FD14);
}
