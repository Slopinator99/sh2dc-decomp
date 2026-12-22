/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
f32 func_00206960(void);
static inline f32 fabs1(register f32 x) { register f32 r; asm { abs.s r, x } return r; }
static inline f32 fmin1(register f32 a, register f32 b) { asm { min.s a, a, b } return a; }
static inline f32 fmax1(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
f32 func_001A5B20(f32 now, f32 mv, f32 tgt, f32 accel, f32 max, f32 dec) {
    f32 lim;
    f32 left;
    f32 v;
    left = tgt - mv;
    if (left >= 0.0f) {
        v = now + accel * func_00206960();
    } else {
        v = now - accel * func_00206960();
    }
    v = v < -max ? -max : (v > max ? max : v);
    lim = dec * fabs1(left);
    if (left >= 0.0f) {
        v = fmin1(v, lim);
    } else {
        v = fmax1(v, -lim);
    }
    return v;
}
