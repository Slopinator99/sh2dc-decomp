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
f32 func_00125810();
s8 *func_001D1790();
extern s8 *D_003FF780;
extern u32 D_01101B88;
extern s8 *D_011377A0;

s32 func_0019BB40(void) {
    f32 temp_f0;
    f32 temp_f2;
    s32 (*temp_v0)();
    s32 var_s0;
    u32 temp_a0;
    s8 *var_v0;

    if ((D_01101B88 >= 4) && (D_011377A0 != NULL) && (temp_v0 = M2C_FIELD(D_011377A0, s32 (**)(), 0x30), (temp_v0 != NULL))) {
        var_s0 = temp_v0();
    } else {
        var_s0 = 0;
    }
    if (var_s0 >= 6) {
        return var_s0;
    }
    if (var_s0 >= 4) {
        return var_s0;
    }
    var_v0 = func_001D1790();
loop_15:
    if (var_v0 != NULL) {
        if (((M2C_FIELD(var_v0, s16 *, 0x10) >> 8) != 2) || (temp_a0 = M2C_FIELD(var_v0, u32 *, 0x170), (((temp_a0 >> 0xA) & 1) == 0)) || ((temp_a0 >> 1) & 1) || (temp_f2 = M2C_FIELD(var_v0, f32 *, 0x20) - M2C_FIELD(D_003FF780, f32 *, 0x20), temp_f0 = M2C_FIELD(var_v0, f32 *, 0x28) - M2C_FIELD(D_003FF780, f32 *, 0x28), !(((temp_f2 * temp_f2) + (temp_f0 * temp_f0)) < 3.6e7f))) {
            var_v0 = M2C_FIELD(var_v0, s8 **, 0x1DC);
            goto loop_15;
        }
    }
    if (var_v0 != NULL) {
        return 3;
    }
    if ((D_003FF780 != NULL) && (func_00125810() < 0.2f)) {
        return 2;
    }
    return var_s0;
}
