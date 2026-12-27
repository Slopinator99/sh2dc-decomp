/* CFLAGS: -O2,p */
#include "version.h"
#pragma opt_common_subs off
#pragma opt_propagation off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 unk0; s16 unk2; u32 unk4; s32 unk8; u16 unkC; } Dma;
extern Dma *D_0064D804;
extern u64 *D_0064D80C;
extern u64 *D_0064D810;
extern u64 *D_0064D820;
extern u64 D_0064D828;
void func_00176920(void);
#ifndef VERSION_2001
#pragma peephole off
#endif
void func_001761E0(u64 a, u64 b) {
    u64 *t;
    u32 n;
    u64 tag;
    s32 k;
    u64 *p;

    t = D_0064D820;
    tag = D_0064D828 & 0xFFFFFFFFFFFF8000ULL;
    p = D_0064D810;
    n = ((u32)p - (u32)t - 0x10) >> 3;
    if ((u32)p & 0xF) {
        *p = 0;
        p++;
    }
    if (n == 0) {
        p -= 2;
    } else {
        if ((tag & 0x0C00000000000000ULL) == 0) {
            n /= 2;
        }
        k = (tag >> 60) & 0xF;
        if (k == 0) {
            k = 16;
        }
        *t = tag | (n / k);
    }
    D_0064D820 = p;
    p[0] = a;
    p[1] = b;
    D_0064D810 = p + 2;
    D_0064D828 = a;
}
