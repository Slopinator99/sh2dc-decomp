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
extern s8 D_003FFAB8;
extern s8 D_003FFAB9;
extern s8 D_003FFAD8;
extern s8 D_003FFAD9;

s32 func_00107E80(s32 arg0) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    switch (arg0) {
    case 2:
        var_v0 = D_003FFAB9 > 0;
        if (var_v0 != 0) {
            var_v0 = D_003FFAD9 <= 0;
        }
        return var_v0;
    case 4:
        var_v0_2 = D_003FFAB8 < 0;
        if (var_v0_2 != 0) {
            var_v0_2 = D_003FFAD8 >= 0;
        }
        return var_v0_2;
    case 6:
        var_v0_3 = D_003FFAB8 > 0;
        if (var_v0_3 != 0) {
            var_v0_3 = D_003FFAD8 <= 0;
        }
        return var_v0_3;
    case 8:
        var_v0_4 = D_003FFAB9 < 0;
        if (var_v0_4 != 0) {
            var_v0_4 = D_003FFAD9 >= 0;
        }
        return var_v0_4;
    default:
        return 0;
    }
}
