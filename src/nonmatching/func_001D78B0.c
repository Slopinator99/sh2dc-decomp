/* CFLAGS: -O2,p */
/* NON_MATCHING: masked score 9 (was 32); bit-set as array index fixed; our nop lands before the jal, the original's after it */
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
M2C_UNK func_00143ED0();
M2C_UNK func_001D16A0();
s8 *func_001D1790();
extern s32 D_01137BB0[];

void func_001D78B0(void) {
    s16 temp_a1;
    s16 temp_a2;
    s32 *temp_v1;
    s8 *temp_s0;
    s8 *var_a0;

    func_00143ED0();
    var_a0 = func_001D1790();
    while (var_a0 != NULL) {
        temp_s0 = M2C_FIELD(var_a0, s8 **, 0x1DC);
        temp_a1 = M2C_FIELD(var_a0, s16 *, 0x10);
        if ((temp_a1 != 0x10E) && (temp_a1 != 0x100) && (temp_a1 != 0x101) && (temp_a1 != 0x105) && ((temp_a1 < 0x800) || (temp_a1 > 0x80B))) {
            if (((temp_a1 >> 8) == 2) && (M2C_FIELD(var_a0, f32 *, 0x164) == 0.0f)) {
                temp_a2 = M2C_FIELD(var_a0, s16 *, 0x12);
                D_01137BB0[temp_a2 >> 5] |= 1 << (temp_a2 & 0x1F);
            }
            func_001D16A0(var_a0, 0, 0);
        }
        var_a0 = temp_s0;
    }
}
