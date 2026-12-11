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
typedef struct { void (*f[6])(s8 *); } Tbl;
extern Tbl D_002D2D30;
void func_00144D60(s8 *, s32);
f32 func_00145AA0(s8 *);
void func_00143BF0(s8 *);
void func_00143870(s8 *);
void func_00143D30(s8 *);
void func_00172750(void *);
void func_00147290(s8 *);
void func_00172770(void);
void func_00142440(s8 *dp) {
    Tbl t = D_002D2D30;

    func_00144D60(dp, 1);
    M2C_FIELD(dp, f32 *, 0x9C) = func_00145AA0(dp);
    t.f[dp[2]](dp);
    func_00143BF0(dp);
    if (dp[2] < 5) {
        func_00143870(dp);
        func_00143D30(dp);
        func_00172750(M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    } else {
        func_00147290(dp);
        func_00172770();
    }
}
