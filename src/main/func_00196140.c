/* CFLAGS: -O2,p */
#include "version.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u64 disp; s8 p[32]; } D;
extern struct { s8 p[0xD8]; D d[3]; } D_002D4AA0;
void func_00196140(s32 x, s32 y) {
    s32 i;
    s32 w = 0x200;
    for (i = 0; i < 3; i++) {
#ifdef VERSION_PAL
        s32 mag = (w + 0x9FF) / w;
        s64 disp = (s64)(x + 0x290) | ((s64)(y + 0x48) << 12);
        D_002D4AA0.d[i].disp = disp | ((s64)(mag - 1) << 23) | ((s64)(w * mag - 1) << 32) | (0x1FFLL << 44);
#else
        D_002D4AA0.d[i].disp = ((s64)((w + 0x9FF) / w - 1) << 23) | (0x37FLL << 44) | (((s64)(x * (0xA00 / w)) + 0x28C) & 0xFFF) | ((s64)((y + 0x32) & 0xFFF) << 12) | (0x9FFLL << 32);
#endif
    }
}
