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
M2C_UNK func_0027C330();
s32 func_0029A248();
extern M2C_UNK D_003A7AC0;

s32 func_0027C210(s8 *arg0, s8 *arg1) {
    s32 var_v0;
    s32 temp_v1;
    u32 var_s0;
    u32 *temp_s1;
    s8 *temp_s3;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x38);
    var_v0 = temp_v1 & 7;
    if ((temp_v1 < 0) && (var_v0 != 0)) {
        var_v0 -= 8;
    }
    M2C_FIELD(arg1, s32 *, 0x38) = var_v0;
    temp_s1 = (unsigned int *)((M2C_UNK *)((s8 *)&D_003A7AC0 + ((M2C_FIELD(arg1, s32 *, 0x38) * 0x60))));
    var_s0 = 0;
    while (var_s0 < *temp_s1) {
        temp_s3 = arg0 + (var_s0 * 0x50) + 0x30;
        func_0027C330(temp_s3, temp_s1);
        M2C_FIELD(temp_s3, f32 *, 0x30) = M2C_FIELD(temp_s3, f32 *, 0x3C) * (0.01f * (func_0029A248() % 100));
        var_s0 += 1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0x64;
    return 1;
}
