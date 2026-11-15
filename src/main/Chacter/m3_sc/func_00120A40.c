/* shCharacterAnimeIsEnd_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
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
s32 shCharacterAnimeIsEnd_(s8 *arg0, s32 arg1) {
    s8 *temp_a1;
    s8 *var_a0;

    var_a0 = arg0;
    switch (arg1) {
    case 0:
    case 2:
        var_a0 += 0x280;
        break;
    case 1:
        var_a0 += 0x1F0;
        break;
    }
    temp_a1 = M2C_FIELD(var_a0, s8 **, 0x38);
    if (M2C_FIELD(temp_a1, u8 *, 0xA) != 0) {
        return 0;
    }
    if (M2C_FIELD(var_a0, s16 *, 0x28) < 0) {
        return M2C_FIELD(var_a0, s32 *, 0x18) == 0;
    }
    return M2C_FIELD(var_a0, s32 *, 0x18) == ((M2C_FIELD(temp_a1, u16 *, 8) - M2C_FIELD(temp_a1, u16 *, 6)) << 0xC);
}
