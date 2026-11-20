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
M2C_UNK func_00140980();
M2C_UNK func_0019C1E0();
extern M2C_UNK D_004D82E2;
extern M2C_UNK D_004D8334;
extern M2C_UNK D_004D8338;

void func_0013E9A0(void) {
    s32 temp_a0_2;
    s32 var_s0;
    s32 *temp_s1_2;
    s32 *temp_s2;
    s32 temp_a0;
    s32 temp_s1;

    var_s0 = 0;
    while (var_s0 < 0x20) {
        temp_s1 = var_s0 * 0x60;
        *((s16 *)((s8 *)&D_004D82E2 + temp_s1)) = 0;
        temp_s2 = (M2C_UNK *)((s8 *)&D_004D8338 + temp_s1);
        temp_a0 = *temp_s2;
        if (temp_a0 != 0) {
            func_00140980(temp_a0);
            *temp_s2 = 0;
        }
        temp_s1_2 = (M2C_UNK *)((s8 *)&D_004D8334 + temp_s1);
        temp_a0_2 = *temp_s1_2;
        if (temp_a0_2 != 0) {
            func_00140980(temp_a0_2);
            *temp_s1_2 = 0;
        }
        var_s0 += 1;
    }
    func_0019C1E0(4);
}
