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
M2C_UNK func_001BAAB0();
s8 *func_001E9930(s32, s32);
s32 func_0025D8D0();
s32 func_00262470();
s32 func_00262EA0();
extern M2C_UNK D_0120D9C0;

s32 func_002624B0(s32 arg0, s8 arg1, s32 arg2, s32 arg3) {
    s32 *temp_s1;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_s3;
    s8 *temp_s4;
    s8 *temp_v0;
    s8 *temp_v1_2;

    temp_s6 = M2C_ERROR(/* Read from unset register $t0 */);
    if (M2C_FIELD(&D_0120D9C0, s32 *, 0) == 0) {
        return 0;
    }
    if (func_00262470(arg2, arg3) != 0) {
        return 1;
    }
    temp_s3 = (signed char *)((M2C_UNK *)((s8 *)&D_0120D9C0 + (0x30 + (func_00262EA0(arg2, arg3) * 0x14))));
    temp_s4 = M2C_FIELD(temp_s3, s8 **, 0xC);
    var_s5 = 0;
    if (temp_s6 != 0) {
        temp_s7 = (temp_s6 >> 0x10) & 0xFFFF;
        if (temp_s7 != 0) {
            func_001BAAB0(temp_s7);
        }
        temp_v0 = func_001E9930(temp_s7 & 0xFF, temp_s6 & 0xFFFF);
        M2C_FIELD(temp_s4, s32 *, 0) = M2C_FIELD(temp_v0, s32 *, 8);
        M2C_FIELD(temp_s4, s32 *, 0x10) = M2C_FIELD(temp_v0, s32 *, 4);
        M2C_FIELD(temp_s4, s32 *, 0x20) = M2C_FIELD(temp_v0, s32 *, 0xC);
        M2C_FIELD(temp_s4, s32 *, 0x30) = M2C_FIELD(temp_v0, s32 *, 0);
        var_s5 = 4;
    } else {
        var_v1 = 0;
loop_10:
        if (var_v1 < 4) {
            *(temp_s4 + (var_s5 * 0x10)) = 0;
            var_s5 += 1;
            var_v1 += 1;
            goto loop_10;
        }
    }
    M2C_FIELD(temp_s3, s32 *, 8) = var_s5;
    M2C_FIELD(temp_s3, s8 *, 0x13) = arg0 + 1;
    M2C_FIELD(temp_s3, s8 *, 0x10) = arg1;
    temp_v1 = M2C_FIELD(&D_0120D9C0, s32 *, 0x574);
    M2C_FIELD(&D_0120D9C0, s32 *, 0x574) = temp_v1 + 1;
    M2C_FIELD(((temp_v1 * 4) + &D_0120D9C0), s8 **, 0x550) = temp_s3;
    var_s0 = 0;
loop_18:
    if (var_s0 < var_s5) {
        temp_s2 = var_s0 * 0x10;
        temp_s1 = (int *)(temp_s4 + temp_s2);
        temp_a0 = *temp_s1;
        var_v0 = 0;
        if (temp_a0 != 0) {
            var_v0 = func_0025D8D0(temp_a0);
        }
        if (var_v0 <= 0) {
            var_v0 = 0;
            *temp_s1 = 0;
        }
        temp_v1_2 = temp_s2 + temp_s4;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
        M2C_FIELD(temp_v1_2, s32 *, 8) = var_v0;
        M2C_FIELD(temp_v1_2, s32 *, 0xC) = 0;
        var_s0 += 1;
        goto loop_18;
    }
    return 0;
}
