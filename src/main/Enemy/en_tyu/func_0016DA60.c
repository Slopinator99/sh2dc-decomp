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
void func_00148680(void *, f32);
s32 func_001451B0(s8 *);
void func_0016DBC0(s8 *);
void func_001453F0(s8 *);
void func_0016DA60(s8 *dp) {
    s8 *sc;

    if (dp[3] == 0) {
        M2C_FIELD(dp, s32 *, 0x10) |= 0x42;
        M2C_FIELD(dp, s32 *, 0x74) = 0;
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x30) = 0.0f;
        M2C_FIELD(dp, f32 *, 0x78) = 3.1415927f;
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x38) = 3.1415927f;
        sc = M2C_FIELD(dp, s8 **, 0x20);
        func_00148680(dp + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        dp[3]++;
    }
    if (func_001451B0(dp)) {
        func_0016DBC0(dp);
        func_001453F0(dp);
    } else {
        dp[8] = 0;
    }
}
