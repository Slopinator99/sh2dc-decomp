/* shCharacterStayObjectNthPartsSet (src/Chacter/m3_sc.c, beta debug symbols, exact) */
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
M2C_UNK func_00100230();

void func_00120670(s8 *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 var_v1;
    s8 *var_s0;

    var_s0 = M2C_FIELD(arg0, s8 **, 0x280);
    M2C_FIELD(arg0, s32 *, 0x300) = 0x3F800000;
    var_v1 = 0;
    while (var_v1 < arg1) {
        var_s0 = M2C_FIELD(var_s0, s8 **, 0);
        var_v1 += 1;
    }
    func_00100230(var_s0, arg2, arg3);
    M2C_FIELD(var_s0, f32 *, 0xC4) = M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(var_s0, f32 *, 0xC8) = M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(var_s0, f32 *, 0xCC) = M2C_FIELD(arg3, f32 *, 8);
}
