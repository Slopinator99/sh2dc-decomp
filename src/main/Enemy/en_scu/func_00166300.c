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
void func_001698E0(s8 *, s32);
void func_00148680(s8 *, f32);
s32 func_001693F0(s8 *);
s32 func_001693A0(s8 *);
s32 func_0014AD20(s32, f32 *);
f32 func_0016A180(void);
void func_00147230(s8 *, f32);
void func_00169C90(s8 *);
void func_0016A480(s8 *);
void func_00166300(s8 *dp) {
    s32 r;

    if (func_001451B0(dp)) {
        dp[2] = 8;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        func_001698E0(dp, 2);
        func_00148680(dp + 0x24, M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34));
        dp[3]++;
    }
    if (func_001693F0(dp)) {
        dp[2] = 4;
        dp[3] = 0;
        return;
    }
    r = func_001693A0(dp);
    if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
        switch (r) {
        case 1:
            if (!(M2C_FIELD(dp, f32 *, 0x9C) <= 500.0f)) {
                dp[2] = 2;
                dp[3] = 0;
                return;
            }
            break;
        case 3:
            dp[2] = 7;
            dp[3] = 0;
            return;
        case 0:
            if (!func_0014AD20(1, (f32 *)(M2C_FIELD(dp, s8 **, 0x20) + 0x20))) {
                dp[2] = 0;
                dp[3] = 0;
                return;
            }
            break;
        }
        func_001698E0(dp, 2);
    }
    func_00147230(dp, func_0016A180());
    func_00169C90(dp);
    func_0016A480(dp);
}
