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
M2C_UNK func_0022D8B0();
extern s8 D_003C8A48;
extern s32 D_011F3300;

void func_0022D9A0(s64 arg1) {
    s64 temp_v1_2;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 *var_s1;
    s8 temp_v1;
    u32 temp_a1;

    var_s0 = (signed char *)(D_011F3300 + 0x2B9D4);
    var_s1 = &D_003C8A48;
    func_0022D8B0();
loop_2:
    if (*var_s0 != 0) {
        var_s0 += 1;
        goto loop_2;
    }
loop_5:
    temp_v1 = *var_s1;
    if (temp_v1 != 0) {
        M2C_FIELD(var_s0, s8 *, 0) = temp_v1;
        var_s1 += 1;
        var_s0 += 1;
        goto loop_5;
    }
    temp_v1_2 = (arg1 << 0x38) >> 0x38;
    if (temp_v1_2 < 0) {
        M2C_FIELD(var_s0, s8 *, 0) = 0x2A;
        var_s0_2 = var_s0 + 1;
    } else {
        temp_a1 = temp_v1_2 + 1;
        M2C_FIELD(var_s0, s8 *, 0) = ((temp_v1_2 + 1) / 10) + (temp_a1 >> 0x1F) + 0x30;
        M2C_FIELD(var_s0, s8 *, 1) = (temp_a1 % 10) + 0x30;
        var_s0_2 = var_s0 + 2;
    }
    *var_s0_2 = 0;
}
