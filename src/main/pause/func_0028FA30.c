/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern struct { s32 a[4]; s32 b[4]; u64 c[2]; u64 d[2]; s32 e[4]; u64 f[2]; u64 g[2]; s32 h[4]; } D_01F1CBA0;
void func_0018EF10(void *); void func_0018EFD0(s32, s32);
void func_0028FA30(s32 x0, s32 y0, s32 x1, s32 y1) {
    D_01F1CBA0.a[0] = 0x1000000A;
    D_01F1CBA0.a[1] = 0;
    D_01F1CBA0.a[2] = 0;
    D_01F1CBA0.a[3] = 0x5000000A;
    D_01F1CBA0.b[3] = 0;
    D_01F1CBA0.b[2] = 0xE;
    D_01F1CBA0.b[1] = 0x10000000;
    D_01F1CBA0.b[0] = 0x8001;
    D_01F1CBA0.c[1] = 0x47;
    D_01F1CBA0.c[0] = 0x3001C;
    D_01F1CBA0.d[0] = 0x3003400000008001LL;
    D_01F1CBA0.d[1] = 0x551;
    D_01F1CBA0.e[0] = 0;
    D_01F1CBA0.e[1] = 0;
    D_01F1CBA0.e[2] = 0;
    D_01F1CBA0.e[3] = 2;
    D_01F1CBA0.f[0] = (s64)((x0 + 0x700) << 4) | ((s64)((y0 + 0x700) << 4) << 32);
    D_01F1CBA0.f[1] = 0x10;
    D_01F1CBA0.g[0] = (s64)((x1 + 0x900) << 4) | ((s64)((y1 + 0x700) << 4) << 32);
    D_01F1CBA0.g[1] = 0x10;
    D_01F1CBA0.h[0] = 0x70000000;
    D_01F1CBA0.h[1] = 0;
    D_01F1CBA0.h[2] = 0;
    D_01F1CBA0.h[3] = 0;
    func_0018EF10(&D_01F1CBA0);
    func_0018EFD0(0, -1);
}
