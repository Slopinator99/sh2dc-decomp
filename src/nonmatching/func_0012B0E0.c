#pragma opt_common_subs on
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
M2C_UNK func_00175D00();
extern s32 D_0046FE80;

void func_0012B0E0(s8 *arg0) {
    s32 temp_s0;
    s8 *temp_s1;
    s32 temp_s5;
    s8 *temp_s2;
    s32 temp_s3;
    s32 var_s4;
    s32 temp_v1;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_s1 = arg0 + M2C_FIELD(arg0, s32 *, 0x1C);
    temp_s5 = D_0046FE80;
    temp_s2 = arg0 + M2C_FIELD(arg0, s32 *, 0x18);
    temp_s3 = temp_s5 + 0x2000;
    var_s4 = 0;
    while (var_s4 < temp_s0) {
        temp_v1 = var_s4 << 6;
        func_00175D00(temp_s3 + temp_v1, temp_s5 + (M2C_FIELD((temp_s2 + (var_s4 * 2)), u8 *, 1) << 6), temp_s1 + temp_v1);
        var_s4 += 1;
    }
}
