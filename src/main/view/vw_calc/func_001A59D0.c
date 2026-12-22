/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
f32 func_00175440(f32); f32 func_001754F0(f32);
void func_001A59D0(f32 *v, f32 dec, f32 max, f32 ang) {
    f32 side;
    f32 sv;
    f32 a;
    a = 1.5707964f + ang;
    side = v[0] * func_00175440(a) + v[2] * func_001754F0(a);
    sv = side;
    side = side < -max ? -max : (side > max ? max : side);
    if (side > dec) {
        side -= dec;
    } else if (side < -dec) {
        side += dec;
    } else {
        side = 0.0f;
    }
    v[0] += (side - sv) * func_00175440(a);
    v[2] += (side - sv) * func_001754F0(a);
}
