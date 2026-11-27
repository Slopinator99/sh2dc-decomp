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
s32 func_0029A248();
extern f32 D_003A82D8;
extern f32 D_003A82E0;
extern f32 D_003A82E8;
extern f32 D_003A82F0;
extern f32 D_003A82F8;
extern f32 D_003A8300;

s32 func_002878F0(s8 *arg0, s8 *arg1) {
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f1;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = func_0029A248() & 3;
    temp_f3 = D_003A82E0 / (D_003A82D8 * D_003A82E8);
    temp_f2 = D_003A8300 * temp_f3;
    temp_f1 = D_003A82F0 * (3.0f * temp_f3);
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x20) * temp_f2;
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24) * temp_f1;
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28) * temp_f2;
    M2C_FIELD(arg0, f32 *, 0x2C) = 2450.0f * D_003A82F8 * temp_f3;
    return 0;
}
