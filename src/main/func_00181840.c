/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q;
extern Q D_0064EEB0[]; void func_0018EF10(void *);
void func_00181840(void) {
    D_0064EEB0[0].w[0] = 0x1000000A;
    D_0064EEB0[0].w[1] = 0;
    D_0064EEB0[0].w[2] = 0;
    D_0064EEB0[0].w[3] = 0x5000000A;
    D_0064EEB0[1].w[3] = 0;
    D_0064EEB0[1].w[2] = 0xE;
    D_0064EEB0[1].w[1] = 0x10000000;
    D_0064EEB0[1].w[0] = 0x8001;
    D_0064EEB0[2].d[1] = 0x47;
    D_0064EEB0[2].d[0] = 0x3001D;
    D_0064EEB0[3].d[0] = 0x3003400000008001LL;
    D_0064EEB0[3].d[1] = 0x551;
    D_0064EEB0[4].w[0] = 0;
    D_0064EEB0[4].w[1] = 0;
    D_0064EEB0[4].w[2] = 0;
    D_0064EEB0[4].w[3] = 2;
    D_0064EEB0[5].d[0] = 0x700000007000LL;
    D_0064EEB0[5].d[1] = 0x10;
    D_0064EEB0[6].d[0] = PAL(0x740000009000LL, 0x720000009000LL);
    D_0064EEB0[6].d[1] = 0x10;
    D_0064EEB0[7].d[0] = 0x3003400000008001LL;
    D_0064EEB0[7].d[1] = 0x551;
    D_0064EEB0[8].w[0] = 0;
    D_0064EEB0[8].w[1] = 0;
    D_0064EEB0[8].w[2] = 0;
    D_0064EEB0[8].w[3] = 2;
    D_0064EEB0[9].d[0] = 0x900000007000LL;
    D_0064EEB0[9].d[1] = 0x10;
    D_0064EEB0[10].d[0] = PAL(0x8C0000009000LL, 0x8E0000009000LL);
    D_0064EEB0[10].d[1] = 0x10;
    D_0064EEB0[11].w[0] = 0x70000000;
    D_0064EEB0[11].w[1] = 0;
    D_0064EEB0[11].w[2] = 0;
    D_0064EEB0[11].w[3] = 0;
    func_0018EF10(D_0064EEB0);
}
