/* CFLAGS: -O2,p --orig-mfc1 */
/* RODATA: 0x3C3BF0 */
#include "saigo_as_2001.h"
#include "version.h"
#pragma fast_fptosi on
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x24]; s32 crd; } S; extern S *D_011377A0;
s32 func_001B90D0(s32); s32 func_001B9030(s32); s32 func_001B9140(s32); s32 func_001B91C0(s32); s32 func_001B9240(s32); s32 func_001B9540(s32); s32 func_001B9A40(s32); s32 func_001BA080(s32); s32 func_001BA320(s32); s32 func_001BA510(s32); s32 func_001BA580(s32);
s32 func_001B8E60(s32 crd, f32 px, f32 pz) {
    s32 x;
    s32 z;
    s32 a;

    x = 16.0f + px / 20000.0f;
#ifndef VERSION_2001
    asm { nop
 nop }
#endif
    z = 16.0f + pz / 20000.0f;
    a = z + x * 32;
    if (crd == 0) {
        crd = D_011377A0->crd;
    }
    switch (crd) {
    case 1:
        return 3;
    case 2:
        return func_001B90D0(a);
    case 3:
        return 8;
    case 4:
        return 0xE;
    case 5:
        return 2;
    case 6:
        return func_001B9030(a);
    case 7:
        return func_001B9140(a);
    case 8:
        return func_001B91C0(a);
    case 9:
        return func_001B9240(a);
    case 10:
        return func_001B9540(a);
    case 11:
        return func_001B9A40(a);
    case 12:
        return func_001BA080(a);
    case 13:
        return func_001BA320(a);
    case 14:
        return func_001BA510(a);
    case 15:
        return 0xBF;
    case 16:
        return func_001BA580(a);
    case 17:
        return 0xE;
    }
    return 0;
}
