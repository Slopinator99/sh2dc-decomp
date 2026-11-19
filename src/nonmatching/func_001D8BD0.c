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
s32 func_001D8D70();
extern M2C_UNK D_00369260;
extern M2C_UNK D_003692E0;
extern M2C_UNK D_00369330;
extern M2C_UNK D_003693B0;
extern M2C_UNK D_003693E0;
extern M2C_UNK D_00369420;
extern M2C_UNK D_00369480;
extern M2C_UNK D_003694F0;
extern u8 D_012361E0;

s32 func_001D8BD0(s32 arg0, s32 arg1) {
    s32 var_v0;

    if (((arg0 << 0x30) >> 0x30) == ((arg1 << 0x30) >> 0x30)) {
        return 0;
    }
    switch (D_012361E0) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        var_v0 = func_001D8D70(&D_00369330, arg0, arg1, 0);
block_13:
        if (var_v0 == -1) {
            var_v0 = 0xFFFF;
        }
        return var_v0;
    case 18:
    case 19:
    case 20:
    case 21:
        var_v0 = func_001D8D70(&D_00369260, arg0, arg1, 0);
        goto block_13;
    case 22:
    case 24:
    case 25:
    case 26:
        var_v0 = func_001D8D70(&D_003692E0, arg0, arg1, 0);
        goto block_13;
    case 28:
    case 29:
    case 30:
        var_v0 = func_001D8D70(&D_003693B0, arg0, arg1, 0);
        goto block_13;
    case 31:
    case 32:
        var_v0 = func_001D8D70(&D_003693E0, arg0, arg1, 0);
        goto block_13;
    case 34:
    case 35:
    case 36:
        var_v0 = func_001D8D70(&D_00369420, arg0, arg1, 0);
        goto block_13;
    case 39:
    case 40:
    case 41:
    case 42:
        var_v0 = func_001D8D70(&D_00369480, arg0, arg1, 0);
        goto block_13;
    case 44:
    case 45:
    case 46:
    case 47:
        var_v0 = func_001D8D70(&D_003694F0, arg0, arg1, 0);
        goto block_13;
    default:
        return 0xFFFF;
    }
}
