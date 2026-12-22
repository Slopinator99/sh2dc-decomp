/* CFLAGS: -O2,p */
/* enSCUCtrlConfuse (src/Enemy/en_scu.c, beta debug symbols, align) */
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
s32 func_001453B0(s8 *);
void func_00145010(s8 *);
void func_001697E0(s8 *, s32);
s32 func_00144AD0(void);
void func_00146BD0(s8 *, s32);
s32 func_00146C30(s8 *);
void func_001685C0(s8 *dp) {
    s32 st;

    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            dp[3] = 0;
        } else {
            dp[2] = 8;
            dp[3] = 0;
            return;
        }
    }
    if (dp[3] == 0) {
        func_00145010(dp);
        func_001697E0(dp, 2);
        dp[3]++;
    }
    st = dp[3];
    if (st == 1 && M2C_FIELD(dp, s32 *, 0x14) == -1) {
        dp[3] = st + 1;
        func_00146BD0(dp, 600 - func_00144AD0() * 90);
    } else if (st == 2) {
        if (func_00146C30(dp) <= 0) {
            dp[2] = 1;
            dp[3] = 0;
            asm { nop }
        }
    }
}
