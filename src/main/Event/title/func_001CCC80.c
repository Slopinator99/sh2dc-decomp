/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f; s8 p[0x2C]; } Mn; extern Mn D_00366B24[]; extern s32 D_0117FD08, D_0117FD10, D_0117FD28, D_0117FCF8; extern f32 D_00366D34, D_0117FD0C, D_0117FD14; extern u8 D_01236255, D_01236254;
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq D_01101B80; void func_001CD6A0(void); void func_001CE150(s32); f32 func_00206960(void); s32 func_001CC230(void); void func_00287220(s32, s32, s32, s32); s16 func_001CE920(s32); u8 func_001CCF50(s32); s32 func_001CC6F0(u8); void func_001CCB20(void); f32 func_001754F0(f32); void func_00198A60(f32, s32, s32);
static inline f32 gt(void) { return D_0117FD0C; }
void func_001CCC80(void) {
    func_001CD6A0();
    func_001CE150(1);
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
        D_01236255 = func_001CCF50(D_0117FD08);
        D_0117FCF8 = 0;
        D_0117FD0C = 60.0f;
        func_00198A60(1.0f, 0x3A9A, 0);
        D_01101B80.c = V2001(6, 5);
        D_01101B80.d = 0;
        D_01101B80.e = 0;
        D_01101B80.f = 0;
        D_01101B80.g = 0;
        D_01101B80.h = 0;
        break;
    case 3:
        D_00366D34 = 0.0f;
        D_0117FD28 = 4;
        D_01236255 = func_001CCF50(D_0117FD08);
        D_0117FD08 = func_001CC6F0(D_01236254);
        D_0117FD14 = 0.0f;
        D_0117FD0C = 60.0f;
        func_00287220(0x2713, 0, 0, 0);
        D_01101B80.c--;
        D_01101B80.d = 0;
        D_01101B80.e = 0;
        D_01101B80.f = 0;
        D_01101B80.g = 0;
        D_01101B80.h = 0;
        break;
    }
    if (gt() <= 0.0f) {
        D_00366D34 = 0.0f;
        D_01236255 = func_001CCF50(D_0117FD08);
        func_001CCB20();
    }
    D_0117FD14 += 0.069813170f;
    D_0117FD10 = 191.0f + 63.0f * func_001754F0(D_0117FD14);
}
