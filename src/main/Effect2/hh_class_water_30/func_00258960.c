/* CFLAGS: -O2,p */
/* Specular_Calculator (src/Effect2/hh_class_water_30.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)

void func_002BDDC0();
f32 func_002BDC20(f32 *, f32 *);
void func_002BE720(f32 *, f32 *, f32);
void func_002BDC48();
extern f32 D_0039C830;

f32 func_00258960(f32 *view_dir, f32 *dir, f32 *n0) {
    f32 refl[4];
    f32 tmp[4];
    f32 d;
    f32 r;
    f32 s = 1.0f;

    d = func_002BDC20(dir, n0);
    if (d < 0.0f) {
        d = -d;
    }
    func_002BE720(tmp, n0, 2.0f * d);
    func_002BDDC0(refl, tmp, dir);
    func_002BDC48(refl, refl);
    d = func_002BDC20(refl, view_dir);
    if (d < 0.0f) {
        d = -d;
    }
    if (d < D_0039C830) {
        r = 0.0f;
    } else {
        r = 1.0f - (1.0f - d) / (1.0f - D_0039C830);
    }
    return r * s;
}

