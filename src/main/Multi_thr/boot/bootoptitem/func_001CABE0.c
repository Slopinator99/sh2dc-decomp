/* getopt_int (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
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
M2C_UNK func_0029AF80();
extern M2C_UNK D_003C4850;

s32 func_001CABE0(s8 *arg0, s32 arg1) {
    s32 sp3C;
    s32 var_s0;
    s8 *var_a0;
    s32 var_s1;

    var_a0 = arg0;
    var_s1 = arg1;
    var_s0 = *var_a0;
    if ((var_s0 >= 0x30) && (var_s0 < 0x3A)) {
        var_s0 = 0x3D;
    } else {
        var_a0 += 1;
    }
    func_0029AF80(var_a0, &D_003C4850, &sp3C);
    switch (var_s0) {
    case 0x3D:
    default:
        var_s1 = sp3C;
        break;
    case 0x23:
        break;
    case 0x21:
        var_s1 = (var_s1 != 0) ^ 1;
        break;
    case 0x7E:
        var_s1 = ~var_s1;
        break;
    case 0x2B:
        var_s1 += sp3C;
        break;
    case 0x2D:
        var_s1 -= sp3C;
        break;
    case 0x2A:
        var_s1 *= sp3C;
        break;
    case 0x2F:
        var_s1 = var_s1 / sp3C;
        break;
    case 0x25:
        var_s1 = var_s1 % sp3C;
        break;
    case 0x7C:
        var_s1 |= sp3C;
        break;
    case 0x5E:
        var_s1 ^= sp3C;
        break;
    case 0x26:
        var_s1 &= sp3C;
        break;
    case 0x3C:
        var_s1 <<= sp3C;
        break;
    case 0x3E:
        var_s1 = var_s1 >> sp3C;
        break;
    }
    return var_s1;
}
