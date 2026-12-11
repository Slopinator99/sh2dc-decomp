/* CFLAGS: -O2,p */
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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
extern V4 D_010F6CD0;
extern f32 D_002D49A0, D_002D49A4, D_002D49A8, D_002D6E14;
s32 func_001849B0(void);
s32 func_0017BC70(void);
s32 func_001BDA30(void);
void func_002BDE48(M4 *, V4 *);
void func_0017B710(V4 *);
void func_002BDB88(V4 *, M4 *, V4 *);
void func_0017C390(void) {
    M4 m;
    V4 v;
    f32 *p;
    f32 lo;

    if (func_001849B0() && func_0017BC70() && !func_001BDA30()) {
        func_002BDE48(&m, &D_010F6CD0);
        func_0017B710(&v);
        func_002BDB88(&v, &m, &v);
        p = &v.z;
        if (*p <= (lo = D_002D49A8)) {
            *p = lo;
        } else if (!(*p < D_002D49A4)) {
            *p = D_002D49A4;
        }
        D_002D6E14 = D_002D49A0 + (D_002D49A4 - D_002D49A0) * (*p - lo) / (D_002D49A4 - lo);
    }
}
