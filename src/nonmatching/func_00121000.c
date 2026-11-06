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
s8 *func_0011ED60(s32, s64);
M2C_UNK func_002BDBB8();

void func_00121000(s32 arg0, s32 arg1, s64 arg2, u32 arg3) {
    M2C_UNK *var_a2;
    u32 var_a0;
    s8 *temp_v0;

    temp_v0 = func_0011ED60(arg1, (arg2 << 0x30) >> 0x30);
    if (temp_v0 != NULL) {
        var_a2 = M2C_FIELD(temp_v0, M2C_UNK **, 0xA0);
        var_a0 = 0;
loop_3:
        if (var_a0 < arg3) {
            var_a2 = (int *)(*var_a2);
            var_a0 += 1;
            goto loop_3;
        }
        func_002BDBB8(arg0, temp_v0 + 0x60, var_a2 + 0x10);
    }
}
