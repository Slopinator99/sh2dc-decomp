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
M2C_UNK func_0018A8D0();
M2C_UNK func_0018A940();
M2C_UNK func_0018A9E0();
s32 func_001BAAB0();

void func_001B71B0(s8 *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s8 *var_s0;

    var_s0 = arg0;
    if (func_001BAAB0(0) != 0) {
        func_0018A940();
loop_3:
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
        if (temp_a0 != 0) {
            func_0018A9E0(temp_a0, M2C_FIELD(var_s0, s32 *, 4));
            var_s0 += 8;
            goto loop_3;
        }
        return;
    }
loop_6:
    temp_a0_2 = M2C_FIELD(var_s0, s32 *, 0);
    if (temp_a0_2 != 0) {
        func_0018A8D0(temp_a0_2, M2C_FIELD(var_s0, s32 *, 4));
        var_s0 += 8;
        goto loop_6;
    }
}
