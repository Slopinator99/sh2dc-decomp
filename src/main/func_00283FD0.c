/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern f32 D_003A7EF0, D_003A7EF4, D_003A7EF8, D_003A7EFC; extern u32 D_011377FC, D_01137C60; s32 *func_002413B0(void);
f32 func_00283FD0(void) {
    switch (*func_002413B0()) {
    case 0xA003D: case 0xA007D: case 0xA0091: case 0xA00E6: case 0x60005: case 0xC005B: case 0xD0015: case 0xD0049:
        return 0.0f;
    case 0xA0001: case 0xA0045: case 0xA0085: case 0xA00CA: case 0xA00D6: case 0xD0019:
        return D_003A7EFC;
    case 0xD0029: case 0xD002D: case 0xD0031: case 0xD0039:
        return D_003A7EF0;
    case 0xC0015: case 0xD0025:
        return D_003A7EF8;
    }
    if ((D_011377FC >> 17) & 1) {
        return D_003A7EF4;
    }
    if (((D_01137C60 >> V2001(18, 15)) & 1) == 0) {
        return D_003A7EF0;
    }
    return D_003A7EF8;
}
