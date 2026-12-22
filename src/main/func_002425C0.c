/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q;
extern Q D_011F5C60[]; extern s32 D_002D48F0[]; void func_0018EF10(void *);
static inline u32 ad(void *p) {
    return (u32)p & 0x7FFFFFFF;
}
void func_002425C0(void) {
    D_011F5C60[0].w[0] = 0x10000006;
    D_011F5C60[0].w[1] = 0;
    D_011F5C60[0].w[2] = 0;
    D_011F5C60[0].w[3] = 0x50000006;
    D_011F5C60[1].w[3] = 0;
    D_011F5C60[1].w[2] = 0xE;
    D_011F5C60[1].w[1] = 0x10000000;
    D_011F5C60[1].w[0] = 0x8004;
    D_011F5C60[2].d[1] = 0x50;
    D_011F5C60[2].d[0] = 0x137C400010000LL;
    D_011F5C60[3].d[1] = 0x51;
    D_011F5C60[3].d[0] = 0;
    D_011F5C60[4].d[1] = 0x52;
    D_011F5C60[4].w[0] = 8;
    D_011F5C60[4].w[1] = 2;
    D_011F5C60[5].d[1] = 0x53;
    D_011F5C60[5].d[0] = 0;
    D_011F5C60[6].w[3] = 0;
    D_011F5C60[6].w[2] = 0;
    D_011F5C60[6].w[1] = 0x8000000;
    D_011F5C60[6].w[0] = 0x8004;
    D_011F5C60[7].w[0] = 0x30000004;
    D_011F5C60[7].w[1] = ad(D_002D48F0);
    D_011F5C60[7].w[2] = 0;
    D_011F5C60[7].w[3] = 0x50000004;
    D_011F5C60[8].w[0] = 0x70000000;
    D_011F5C60[8].w[1] = 0;
    D_011F5C60[8].d[1] = 0;
    func_0018EF10(D_011F5C60);
}
