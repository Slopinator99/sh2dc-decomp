/* CFLAGS: -O1,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
float func_001751B0(float);
float func_00206960(void);

#define F(o) M2C_FIELD(p, f32 *, o)
void func_00113C10(s8 *p, f32 x, f32 lo, f32 hi, f32 spd) {
    f32 a;
    f32 t;
    f32 r;
    f32 z;
    double s;

    t = x;
    if (!(x <= hi)) {
        t = hi;
    }
    if (t < lo) {
        t = lo;
    }
    a = func_001751B0(F(0) - t);
    s = spd * func_00206960();
    r = a / 3.0915927410125734 * s;
    z = 0.0f;
    if (!(a < z)) {
        if (a - r <= z) {
            F(0) = t;
        } else {
            F(0) -= r;
        }
    } else {
        if (!(a - r < z)) {
            F(0) = t;
        } else {
            F(0) -= r;
        }
    }
    F(0) = func_001751B0(F(0));
}
