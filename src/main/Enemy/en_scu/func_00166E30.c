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
void func_00145510(s8 *, f32, f32, f32, f32);
void func_001697E0(s8 *, s32);
void func_00146040(s8 *);
void func_00145EF0(s8 *);
f32 func_00145B00(s8 *);
void func_00145ED0(s8 *);
void func_00166E30(s8 *dp) {
    f32 a, b, c, d;

    if (dp[3] == 0) {
        a = 225.0f;
        b = 200.0f;
        c = 100.0f;
        d = b;
        func_00145510(dp, a, b, c, d);
        func_001697E0(dp, 0x18);
        func_00146040(dp);
        func_00145EF0(dp);
        M2C_FIELD(dp, s32 *, 0x10) |= 8;
        dp[6] = 0;
        dp[3]++;
    }
    if (M2C_FIELD(dp, f32 *, 0x9C) < 2000.0f) {
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34) = func_00145B00(dp);
        func_00145ED0(dp);
        M2C_FIELD(dp, s32 *, 0x10) &= ~8;
        dp[2] = 6;
        dp[3] = 0;
    }
}
