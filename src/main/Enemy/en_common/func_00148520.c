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
s32 func_001BAAB0(s32);
void func_0024C1F0(s32);
void func_00144620(s8 *, s8 *);
void func_00148520(s8 *dp) {
    s32 h;

    switch (dp[3]) {
    case 0:
        if (M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x170) & 0x400) {
            if (func_001BAAB0(0) == 0) {
                return;
            }
            if (M2C_FIELD(dp, f32 *, 0x9C) <= 30000.0f) {
                return;
            }
        }
        if ((h = M2C_FIELD(dp, s32 *, 0x1C)) != 0) {
            func_0024C1F0(h);
        }
        dp[3]++;
        break;
    case 1:
        if (M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), s32 *, 0x170) & 0x400) {
            if (func_001BAAB0(0) == 0 || M2C_FIELD(dp, f32 *, 0x9C) < 15000.0f) {
                func_00144620(dp, M2C_FIELD(dp, s8 **, 0x20));
            }
        }
        break;
    }
}
