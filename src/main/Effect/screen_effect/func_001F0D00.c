/* CFLAGS: -O2,p */
/* RODATA: 0x3C6480 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u32 D_011C1520; extern s32 D_011C1524, D_011C1528; extern f32 D_011C152C;
/* The Director's Cut has one more argument; no code here uses it but it stays live until the fades are started, so it is
   passed on. Which of them receive it is not known. */
#if defined(VERSION_PAL) && !defined(VERSION_2001)
#define FADE(f, time) f(type, time, arg)
void func_00180EF0(u32, f32, s32); void func_00180FB0(u32, f32, s32); void func_001812D0(u32, f32, s32); void func_00181080(u32, f32, s32); void func_00181200(u32, f32, s32); void func_00181390(u32, f32, s32); void func_00181140(f64); void func_00181450(u32, f32, s32);
#else
#define FADE(f, time) f(time)
void func_00180EF0(f32); void func_00180FB0(f32); void func_001812D0(f32); void func_00181080(f32); void func_00181200(f32); void func_00181390(f32); void func_00181140(f64); void func_00181450(f32);
#endif
#if defined(VERSION_PAL) && !defined(VERSION_2001)
void func_001F0D00(u32 type, f32 time, s32 arg) {
#else
void func_001F0D00(u32 type, f32 time) {
#endif
    if (time == 0.0f) {
        time = 1.2f;
    }
    switch (type) {
    case 1:
    case 2:
    case 6:
    case 7:
    case 11:
        if (D_011C1520 == 1 || D_011C1520 == 2) {
            return;
        }
        D_011C1520 = 1;
        break;
    case 3:
    case 8:
        if (D_011C1520 == 2) {
            return;
        }
        D_011C1520 = 2;
        break;
    case 4:
    case 9:
    case 12:
        if (D_011C1520 == 3 || D_011C1520 == 0) {
            return;
        }
        D_011C1520 = 3;
        break;
    case 5:
    case 10:
        if (D_011C1520 == 0) {
            return;
        }
        D_011C1520 = 0;
        break;
    case 0:
        break;
    }
    D_011C1524 = type;
    D_011C1528 = 0;
    D_011C152C = time;
    switch (type) {
    case 0: break;
    case 1: FADE(func_00180EF0, time); break;
    case 2: FADE(func_00180FB0, time); break;
    case 3: FADE(func_00180FB0, -1.0f); break;
    case 4: FADE(func_001812D0, time); break;
    case 5: FADE(func_001812D0, -1.0f); break;
    case 6: FADE(func_00181080, time); break;
    case 7: FADE(func_00181200, time); break;
    case 8: FADE(func_00181200, -1.0f); break;
    case 9: FADE(func_00181390, time); break;
    case 10: FADE(func_00181390, -1.0f); break;
    case 11: func_00181140(time); break;
    case 12: FADE(func_00181450, time); break;
    }
}
