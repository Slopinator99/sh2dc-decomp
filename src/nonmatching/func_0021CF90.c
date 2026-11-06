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
s32 func_0021D050();

void func_0021CF90(s8 *arg0) {
    u16 temp_a0;
    u32 var_a1;
    s8 *var_a2;

    if (func_0021D050() == 0) {
        var_a2 = arg0 + 0x20;
        var_a1 = 0;
loop_12:
        if (var_a1 < M2C_FIELD(arg0, u32 *, 0x14)) {
            if (M2C_FIELD(var_a2, s32 *, 0) == 0) {

            }
            temp_a0 = M2C_FIELD(var_a2, u16 *, 8);
            if ((temp_a0 != 3) && (temp_a0 != 2) && (temp_a0 != 1) && (temp_a0 != 0)) {

            }
            if (M2C_FIELD(var_a2, u32 *, 4) < 2) {

            }
            var_a1 += 1;
            var_a2 += 0x10;
            goto loop_12;
        }
    }
}
