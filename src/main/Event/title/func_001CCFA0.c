/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq D_01101B80; typedef struct { f32 a, b, c, d; s8 e; s8 p[7]; } Cf; extern Cf D_00366F50[]; typedef struct { f32 a, b, c, d; } V4; extern V4 D_011C1460; extern s8 D_012361E0; extern s32 D_0117FCF0, D_0117FD04, D_0117FD10, D_0117FB48; extern u8 D_0123626C; extern f32 D_00366B20, D_00366B24; void func_001F0D00(s32, f32); s32 func_001F0F30(void); void func_001CD6A0(void); void func_001CE150(s32);
#define SETC(n) D_011C1460.a = D_00366F50[n].a; D_011C1460.b = D_00366F50[n].b; D_011C1460.c = D_00366F50[n].c; D_011C1460.d = D_00366F50[n].d; D_012361E0 = D_00366F50[n].e;
#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void func_001CCFA0(void) {
    switch (D_01101B80.d) {
    case 0:
        func_001F0D00(2, 2.0f);
        D_0117FD10 = 0xFF;
        func_001CD6A0();
        if (D_0117FB48 != 2) {
            if (D_0123626C == 0) {
                func_001CE150(2);
            } else {
                func_001CE150(4);
            }
        }
        D_01101B80.d++;
        D_01101B80.e = 0;
        D_01101B80.f = 0;
        D_01101B80.g = 0;
        D_01101B80.h = 0;
        break;
    default:
        if (func_001F0F30()) {
            if (D_0117FB48 == 0) {
                if (D_0123626C != 0) {
                    SETC(5)
                } else {
                    SETC(0)
                }
            } else if (D_0117FB48 == 1) {
                if (D_0123626C != 0) {
                    SETC(5)
                } else {
                    SETC(D_0117FCF0)
                }
            }
            D_0117FD04 = 3;
        } else {
            D_00366B24 = D_00366B20;
            func_001CD6A0();
            if (D_0117FB48 != 2) {
                if (D_0123626C == 0) {
                    func_001CE150(2);
                } else {
                    func_001CE150(4);
                }
            }
        }
        break;
    }
}
