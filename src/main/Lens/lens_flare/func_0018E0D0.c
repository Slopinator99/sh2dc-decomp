/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
void func_0018E1B0(f32 *, f32 *);
void func_002BDC00(f32 *, f32 *, f32 *);
f32 func_002BDC20(f32 *, f32 *);
f32 func_002A4780(f32, f32);
void func_0018E0D0(f32 *out, f32 *u, f32 *v) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 t;
    func_0018E1B0(a, u);
    func_0018E1B0(b, v);
    func_002BDC00(c, a, b);
    func_0018E1B0(c, c);
    out[8] = func_002A4780(c[1], c[0]);
    t = func_002BDC20(a, b);
    func_002BDC00(d, c, a);
    out[9] = func_002A4780(func_002BDC20(b, d), t);
}
