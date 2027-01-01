/* getopt_int (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
#include "types.h"

s32 func_0029AF80();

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
    func_0029AF80(var_a0, "%i", &sp3C);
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
