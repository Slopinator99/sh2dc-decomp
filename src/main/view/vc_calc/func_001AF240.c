/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef union { u128 q[21]; s32 v[84]; } Road; typedef union { u128 q[2]; f32 f[8]; } Cir;
f32 func_00175220(f32, f32); f32 func_001751B0(f32); void func_001AF3B0();
static inline f32 fabs1(register f32 x) { asm { abs.s x, x } return x; }
f32 func_001AF240(Road road, Cir cir, f32 *pos) {
    f32 p[4];
    f32 a, r;
    a = func_001751B0(func_00175220(pos[2] - cir.f[2], pos[0] - cir.f[0]));
    func_001AF3B0(p, &road.v[52], pos);
    if ((-2.3561945f <= a && a < -0.7853982f) || (0.7853982f <= a && a < 2.3561945f)) {
        r = fabs1((cir.f[0] - pos[0]) / cir.f[4]);
    } else {
        r = fabs1((cir.f[2] - pos[2]) / cir.f[6]);
    }
    return r;
}
