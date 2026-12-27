/* CFLAGS: -O2,p */
/* DATA: 0x3A7E50 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[4]; } Pk; void func_002BC4F8(Pk *, u64); void func_002BC508(Pk *); void func_002BC570(Pk *, s32, s32, s32); void func_002BC5E8(Pk *, u128); void func_002BC6A8(Pk *, s32, u64); void func_002BC600(Pk *); void func_002BC518(Pk *); s32 func_002819B0(void);
void func_00280590(u32 *tags, u16 fbp) {
    u64 eop[2] = { 0x1000000000008000ULL, 0xEULL };
    Pk pk;
    s32 h;
    func_002BC4F8(&pk, ((u64)(u32)tags & 0xFFFFFFF) | 0x20000000);
    func_002BC508(&pk);
    func_002BC570(&pk, 0, 0, 0);
    func_002BC5E8(&pk, *(u128 *)eop);
    func_002BC6A8(&pk, 0x3F, 0);
    func_002BC6A8(&pk, 0x14, PAL(0x40, 0x60));
    func_002BC6A8(&pk, 6, (fbp << 5) | 0xA24020000LL);
    func_002BC6A8(&pk, 0, 0x116);
    func_002BC6A8(&pk, 3, 0);
    func_002BC6A8(&pk, 5, PAL(0x74007000, 0x72007000));
    func_002BC6A8(&pk, 3, 0xC002000);
    func_002BC6A8(&pk, 5, PAL(0x8C009000, 0x8E009000));
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (func_002819B0()) {
        func_002BC6A8(&pk, 0, 0x106);
        func_002BC6A8(&pk, 1, 0x80000000);
        func_002BC6A8(&pk, 5, 0x170007000LL);
        func_002BC6A8(&pk, 5, 0x175409000LL);
        func_002BC6A8(&pk, 0, 0x106);
        func_002BC6A8(&pk, 1, 0x80000000);
        func_002BC6A8(&pk, 5, 0x18AC07000LL);
        func_002BC6A8(&pk, 5, 0x190009000LL);
    } else {
        func_002BC6A8(&pk, 0, 0x106);
        func_002BC6A8(&pk, 1, 0x80000000);
        func_002BC6A8(&pk, 5, 0x170007000LL);
        func_002BC6A8(&pk, 5, 0x174009000LL);
        func_002BC6A8(&pk, 0, 0x106);
        func_002BC6A8(&pk, 1, 0x80000000);
        func_002BC6A8(&pk, 5, 0x18C007000LL);
        func_002BC6A8(&pk, 5, 0x190009000LL);
    }
#else
    h = func_002819B0() ? PAL(0x54, 0x34) : PAL(0x40, 0x20);
    func_002BC6A8(&pk, 0, 0x106);
    func_002BC6A8(&pk, 1, 0x80000000);
    func_002BC6A8(&pk, 5, 0x170007000LL);
    func_002BC6A8(&pk, 5, ((s64)((h + 0x700) << 4) << 16) | 0x100009000LL);
    func_002BC6A8(&pk, 0, 0x106);
    func_002BC6A8(&pk, 1, 0x80000000);
    func_002BC6A8(&pk, 5, ((s64)((0x900 - h) << 4) << 16) | 0x100007000LL);
    func_002BC6A8(&pk, 5, 0x190009000LL);
#endif
    func_002BC600(&pk);
    func_002BC518(&pk);
}
