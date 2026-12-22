/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern f32 D_010F6DC0;
f32 func_001751B0(f32);
f32 func_001754F0(f32);
f32 func_001A49B0(f32 a, f32 b, f32 c) {
    f32 r;
    b = func_001751B0(b * D_010F6DC0);
    c = func_001751B0(c * D_010F6DC0);
    r = (func_001754F0(b) + func_001754F0(c)) / 2.0f;
    r *= a;
    return r;
}
