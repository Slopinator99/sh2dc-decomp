/* CFLAGS: -O2,p */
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
extern M2C_UNK D_00E82D84;
extern s16 D_00E83798;
extern s16 D_00E8379A;

s32 func_001F1C40(void) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 temp_a3;
    s32 var_v0;

    var_v0 = 0;
    var_a1 = 0;
    var_a2 = 0;
    var_a0 = 0;
    while (var_a0 < 5) {
        temp_a3 = var_a0 * 0xC90;
        if (*((M2C_UNK *)((s8 *)&D_00E82D84 + temp_a3)) != 0) {
            var_a1 += *((s16 *)((s8 *)&D_00E83798 + temp_a3));
            var_a2 += *((s16 *)((s8 *)&D_00E8379A + temp_a3));
        }
        var_a0 += 1;
    }
    if (var_a1 != 0) {
        var_v0 |= 1;
    }
    if (var_a2 != 0) {
        var_v0 |= 2;
    }
    return var_v0;
}
