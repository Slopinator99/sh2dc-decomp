/* CFLAGS: -O2,p */
#include "version.h"
#ifndef VERSION_2001
#pragma opt_common_subs off
#endif
#pragma opt_propagation off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; } Q; extern Q *D_0064D810;
void func_00176580(s32 addr, s16 bp, s16 bw, s16 psm, s16 x, s16 y, s16 w, s16 h) {
    s32 n;
    Q *q;

    q = D_0064D810;
    switch (psm) {
    case 0:
    case 0x30:
        n = w * h >> 2;
        break;
    case 1:
    case 0x31:
        n = w * h * 3 >> 4;
        break;
    case 2:
    case 0xA:
    case 0x32:
    case 0x3A:
        n = w * h >> 3;
        break;
    case 0x13:
    case 0x1B:
        n = w * h >> 4;
        break;
    case 0x14:
    case 0x24:
    case 0x2C:
        n = w * h >> 5;
        break;
    default:
        return;
    }
    if (n >= 0x8000) {
        return;
    }
    q->w[0] = 0x10000006;
    q->w[1] = 0;
    q->w[2] = 0;
    q->w[3] = 0x50000006;
    q++;
    q[0].d[0] = 0x1000000000000004LL;
    q[0].d[1] = 0xE;
    q[1].d[0] = ((s64)bp << 32) | ((s64)bw << 48) | ((s64)psm << 56);
    q[1].d[1] = 0x50;
    q[2].d[0] = ((s64)x << 32) | ((s64)y << 48);
    q[2].d[1] = 0x51;
    q[3].d[0] = (s64)w | ((s64)h << 32);
    q[3].d[1] = 0x52;
    q[4].d[0] = 0;
    q[4].d[1] = 0x53;
    q[5].d[0] = (s64)n | 0x800000000008000LL;
    q[5].d[1] = 0;
    q += 6;
    q->w[0] = n | 0x30000000;
    q->w[1] = addr;
    q->w[2] = 0;
    q->w[3] = n | 0x50000000;
    D_0064D810 = q + 1;
}
