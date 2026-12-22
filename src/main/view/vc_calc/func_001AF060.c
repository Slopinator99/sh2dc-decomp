/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { u128 q[21]; s32 v[84]; f32 f[84]; } Road;
f32 func_00175220(f32, f32); f32 func_001751B0(f32); void func_001AF3B0();
f32 func_001AF060(Road road, f32 *chr, f32 *cam) {
    f32 p[4];
    f32 a, r;
    r = 0.0f;
    a = func_001751B0(func_00175220(chr[2] - cam[2], chr[0] - cam[0]));
    func_001AF3B0(p, &road.v[52], chr);
    switch (road.v[1]) {
    case 0:
        if (0.0f <= a && a < 3.1415927f) {
            r = (road.f[13] - p[0]) / (road.f[13] - road.f[12]);
        } else {
            r = (p[0] - road.f[12]) / (road.f[13] - road.f[12]);
        }
        break;
    case 1:
        if (-1.5707964f <= a && a < 1.5707964f) {
            r = (road.f[15] - p[2]) / (road.f[15] - road.f[14]);
        } else {
            r = (p[2] - road.f[14]) / (road.f[15] - road.f[14]);
        }
        break;
    }
    return r;
}
