/* CFLAGS: -O2,p */
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q; typedef struct { s16 a, b, c; } F;
extern s8 D_002D4AA0[]; F *func_00181740(void); s32 func_00195B00(s8 *);
#pragma peephole off
void func_001801A0(Q **pp) {
    s32 id;
    Q *q;
    F *f;
    s32 c;


    f = func_00181740();
    id = 0;
    q = *pp;
    q[0].w[0] = 0x10000007;
    q[0].w[1] = 0;
    q[0].w[2] = 0;
    q[0].w[3] = 0x50000007;
    q[1].w[3] = 0;
    q[1].w[2] = 0xE;
    q[1].w[1] = 0x10000000;
    q[1].w[0] = 0x8006;
    q[2].d[1] = 0x3F;
    q[2].d[0] = 0;
    q[3].d[1] = 0x47;
    q[3].d[0] = 0x38002;
    q[4].d[1] = 0x4E;
    q[4].d[0] = 0x13A0001C0LL;
    q[5].d[0] = 0;
    q[5].d[1] = 0x14;
    q[6].d[1] = 6;
    q[6].d[0] = (u64)(u32)(func_00195B00(D_002D4AA0) << 5) | 0x664020000LL;
    q[7].d[1] = 0x42;
    q[7].d[0] = 0x8000000062LL;
    if (f->c) {
        c = 0x80;
    } else {
        c = 0x80;
    }
    q[8].w[0] = 0x10000007;
    q[8].w[1] = 0;
    q[8].w[2] = 0;
    q[8].w[3] = 0x50000007;
    q[9].d[0] = 0x608B400000008001LL;
    q[9].d[1] = 0x513513;
    q[10].d[0] = 0;
    q[10].d[1] = 0;
    q[11].w[0] = c;
    q[11].w[1] = c;
    q[11].w[2] = c;
    q[11].w[3] = 0x80;
    q[12].d[0] = (s64)(id + 0x7000) | 0x700000000000LL;
    q[12].d[1] = 0x10;
    q[13].d[0] = 0x200000002000LL;
    q[13].d[1] = 0;
    q[14].w[0] = c;
    q[14].w[1] = c;
    q[14].w[2] = c;
    q[14].w[3] = 0x80;
    q[15].d[0] = (s64)(id + 0x7FFF + 0x1001) | 0x900000000000LL;
    q[15].d[1] = 0x10;
    q[16].q = 0;
    q[16].w[0] = 0x60000000;
    *pp = &q[17];
}
