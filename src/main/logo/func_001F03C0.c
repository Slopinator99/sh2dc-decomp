/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
typedef struct { s8 p0[V2001(0x2B50C, 0x1FB6C)]; s8 sel; s8 p2B50D[7]; f32 t; } Mc; extern Mc *D_011F3300; extern u64 *D_0064D810;
f32 func_00206960(void); void func_001C1830(s32); void func_001C01C0(s32); s32 func_001D1100(s32, u64); void func_00198A60(s32, f32, void *); void func_00176040(u64, s32, s32, s32); void func_001760A0(void); s32 func_00176A10(void); void func_0018EF10(s32);
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
s32 func_001F03C0(void) {
    s32 x;
    s32 y;
    s32 a;
    s32 n;


    if ((D_011F3300->t += func_00206960()) > 1.0f) {
        D_011F3300->t -= 1.0f;
    }
    if (D_011F3300->t > 0.5f) {
        n = 32.0f * ((1.0f - D_011F3300->t) / 0.5f);
    } else {
        n = 32.0f * (D_011F3300->t / 0.5f);
    }
    y = 0x182;
    func_001C1830(0);
    func_001C01C0(y);
    a = 0;
    if (func_001D1100(0, 0x2200200)) {
        func_00198A60(0x2710, 1.0f, 0);
        a = 1;
        D_011F3300->sel = 1;
    } else if (func_001D1100(0, 0x1100100)) {
        func_00198A60(0x2710, 1.0f, 0);
        a = 1;
        D_011F3300->sel = 2;
    }
    if (D_011F3300->sel == 1) {
        x = 200;
    } else {
        x = 312;
    }
    func_00176040(0x4400000000008000, 0x5D10, 0xFFFF0005, 0);
    pp(0x46);
    pp((s32)((n + 0x20) << 24 | 0x208080));
    pp((x + 0x6D8) << 4 | (s64)PAL((y + 0x700), PAL_Y(y + 0x700)) << 20);
    pp((x + 0x728) << 4 | (s64)PAL((y + 0x720), PAL_Y(y + 0x720)) << 20);
    func_001760A0();
    func_0018EF10(func_00176A10());
    if (a) {
        return 0;
    }
    if (func_001D1100(0, 0x0010000000000000)) {
        x = D_011F3300->sel;
        func_00198A60(0x2712, 1.0f, 0);
        D_011F3300->sel = 0;
        return x;
    }
    if (func_001D1100(0, 0x0020000000000000)) {
        func_00198A60(0x2713, 1.0f, 0);
        D_011F3300->sel = 0;
        return 2;
    }
    return 0;
}
