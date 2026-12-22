/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u64 nloop : 15; u64 eop : 1; u64 pad : 30; u64 pre : 1; u64 prim : 11; u64 flg : 2; u64 nreg : 4; u64 r0 : 4; u64 r1 : 60; } Tag;
typedef union { u32 w[4]; u128 q; Tag t; s64 d[2]; } Q;
s32 func_0018E6B0(Q *p, s16 a, s16 b, s16 c, s16 d, s16 e, s16 f, s16 g) {
    p[0].w[0] = 0;
    p[0].w[1] = 0;
    p[0].w[2] = 0x13000000;
    p[0].w[3] = 0x50000006;
    p[1].q = 0;
    p[1].t.nloop = 5;
    p[1].t.eop = 1;
    p[1].t.nreg = 1;
    p[1].t.r0 = 0xE;
    p[2].d[0] = (s64)a | (s64)b << 16 | (s64)c << 24;
    p[2].d[1] = 0x50;
    p[3].d[0] = (s64)d | (s64)e << 16;
    p[3].d[1] = 0x51;
    p[4].d[0] = (s64)f | (s64)g << 32;
    p[4].d[1] = 0x52;
    p[5].d[0] = 0;
    p[5].d[1] = 0x61;
    p[6].d[0] = 1;
    p[6].d[1] = 0x53;
    asm { sync }
    return 7;
}
