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
s32 func_001C76E0();
s32 func_001C7880();
M2C_UNK func_001C8C30();
M2C_UNK func_001D1B60();
extern M2C_UNK D_003C3E20;
extern M2C_UNK D_003C3E40;

s32 func_001C78E0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;

    var_s0 = 0x14;
loop_6:
    if (func_001C7880(arg0) == 0) {
        temp_v0 = var_s0;
        var_s0 -= 1;
        if (temp_v0 < 0) {
            func_001D1B60(1, &D_003C3E20);
            var_s0 = 0x14;
        }
        var_s1 = 0x3C;
loop_5:
        if (var_s1 > 0) {
            func_001C8C30(0);
            var_s1 -= 1;
            goto loop_5;
        }
        goto loop_6;
    }
    var_s0_2 = 5;
loop_13:
    if (func_001C76E0() == 0) {
        temp_v0_2 = var_s0_2;
        var_s0_2 -= 1;
        if (temp_v0_2 < 0) {
            func_001D1B60(1, &D_003C3E40);
            var_s0_2 = 5;
        }
        var_s1_2 = 0x3C;
loop_12:
        if (var_s1_2 > 0) {
            func_001C8C30(0);
            var_s1_2 -= 1;
            goto loop_12;
        }
        goto loop_13;
    }
    return 1;
}
