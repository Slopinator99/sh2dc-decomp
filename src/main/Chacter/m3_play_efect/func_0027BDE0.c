/* CFLAGS: -O2,p */
#include "version.h"
#ifdef VERSION_2001
#define D_00375740 D_00375710 /* the 2001 release uses another one here */
#endif
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x16C]; f32 dmg; } P; extern P *D_003FF780; extern u8 D_003FFC19; extern s8 D_00375900[], D_00375950[], D_003759A0[], D_003759F0[], D_00375890[], D_00375820[], D_003757B0[], D_00375740[]; void func_0021D800(s8 *, f32, s32);
void func_0027BDE0(void) {
    f32 r;
    r = D_003FF780->dmg;
    switch (D_003FFC19) {
    case 1:
        func_0021D800((s8 *)((s32)D_00375900), 1.0f, 0);
        break;
    case 2:
        func_0021D800((s8 *)((s32)D_00375950), 1.0f, 0);
        break;
    case 3:
        V2001(func_0021D800(D_003759A0, 1.0f, 0), func_0021D800((s8 *)((s32)D_003759A0), 1.0f, 0));
        break;
    case 4:
        V2001(func_0021D800(D_003759F0, 1.0f, 0), func_0021D800((s8 *)((s32)D_003759F0), 1.0f, 0));
        break;
    }
    D_003FFC19 = 0;
    if (0.0f == r) {
        V2001(func_0021D800((s8 *)((s32)D_00375890), 1.0f, 0), func_0021D800(D_00375890, 1.0f, 0));
    } else if (r <= 20.0f) {
        func_0021D800((s8 *)((s32)D_00375820), 1.0f, 0);
    } else if (r <= 35.0f) {
        func_0021D800((s8 *)((s32)D_003757B0), 1.0f, 0);
    } else if (r <= 50.0f) {
        V2001(func_0021D800((s8 *)((s32)D_00375740), 1.0f, 0), func_0021D800(D_00375740, 1.0f, 0));
    }
}
