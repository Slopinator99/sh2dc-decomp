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
s32 func_001451B0(s8 *);
void func_0015B9B0(s8 *, s32);
s32 func_0015B6E0(s8 *);
void func_0015BA90(s8 *, s32);
f32 func_0015C060(void);
void func_00147230(s8 *, f32);
void func_0015BD80(s8 *);
void func_0015C250(s8 *);
void func_00159DE0(s8 *dp) {
    s32 r;

    if (func_001451B0(dp)) {
        dp[2] = 9;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        func_0015B9B0(dp, 2);
        dp[3]++;
    }
    r = func_0015B6E0(dp);
    if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
        if (r == 3) {
            dp[2] = 8;
            dp[3] = 0;
        } else if (r == 1 && !(M2C_FIELD(dp, f32 *, 0x9C) <= 350.0f)) {
            dp[2] = 6;
            dp[3] = 0;
        } else if (r == 0) {
            dp[2] = 4;
            dp[3] = 0;
        } else {
            func_0015BA90(dp, 2);
        }
    }
    func_00147230(dp, func_0015C060());
    func_0015BD80(dp);
    func_0015C250(dp);
}
