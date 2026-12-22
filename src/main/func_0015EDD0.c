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
s32 func_00145850();
void func_00145990(s8 *);
void func_00145510(s8 *, f32, f32, f32, f32);
void func_0015EDD0(s8 *dp) {
    f32 a, b, c, d;

    if (func_00145850() != 0) {
        func_00145990(dp);
        d = b = 650.0f;
        a = 400.0f;
        c = 600.0f;
        func_00145510(dp, a, b, c, d);
        dp[2] = 1;
        dp[3] = 0;
    }
}
