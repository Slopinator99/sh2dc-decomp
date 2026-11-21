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
s32 func_001C4BD0();
M2C_UNK func_001C5530();
s32 func_001C55B0();
s32 func_001C5640();
s32 func_001C5770();
s32 func_001C5DF0();
M2C_UNK func_001C74F0();
s32 func_001C8090();
M2C_UNK func_001C8280();
M2C_UNK func_001C8C30();
extern s32 D_00366210;
extern u32 D_0036621C;
extern s32 D_00366220;
extern s32 D_00366224;

s32 func_001C6060(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 spAC;
    s32 (*temp_fp)(s32 *, s32 *);
    s32 *var_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;
    s32 var_s3;
    s32 var_s7;
    u32 var_s4;

    spAC = arg1;
    asm { nop }
    temp_fp = M2C_ERROR(/* Read from unset register $t0 */);
    var_s0 = NULL;
    var_s1 = 0;
    var_s7 = 0;
    var_s3 = 0;
    var_s4 = 0;
    if (arg0 != 0) {
        var_s4 = 1;
    }
    do {
        temp_v0 = func_001C55B0();
        switch (var_s4) {
        case 0:
            if (temp_v0 == 1) {
                D_00366220 = 0;
                var_s4 = 1;
            }
            break;
        default:
            if (temp_v0 == 1) {
                D_00366220 = 0;
                var_s4 = 1;
                func_001C8C30(0);
                func_001C8280(1);
            } else {
                var_s4 = 2;
                if (func_001C8090(1) == 2) {
                    func_001C8C30(0);
                    func_001C8280(1);
                    temp_v0_2 = func_001C5640();
                    var_s3 = temp_v0_2;
                    if (temp_v0_2 & 0x180) {
                        func_001C8C30(0);
                        func_001C8280(1);
                    } else if (var_s3 & spAC) {
                        D_00366224 += 1;
                        D_00366224 = (D_00366224 << 0x28) >> 0x28;
                        if (D_00366224 == 0) {
                            D_00366224 += 1;
                        }
                        D_00366220 = -D_00366224;
                        var_s4 = 5;
                    } else if (var_s3 & 0x200) {
                        var_s4 = 3;
                    } else {
                        var_s4 = 4;
                    }
                    asm { nop }
                }
            }
            break;
        case 3:
        case 4:
            if (temp_v0 == 1) {
                var_s4 = 1;
            } else {
                func_001C8C30(0);
                func_001C8280(1);
            }
            break;
        case 5:
            var_s4 = 1;
            if (temp_v0 == 1) {

            } else {
                temp_v0_3 = func_001C5770(var_s3);
                D_00366210 = temp_v0_3;
                asm { nop }
                func_001C74F0(temp_v0_3);
                var_s4 = 6;
            }
            break;
        case 6:
            if ((temp_fp != NULL) && (arg2 != NULL)) {
                var_s0 = arg2;
                var_s1 = *arg2;
                asm { nop }
                if (var_s1 == 0) {
                    goto block_28;
                }
                var_s4 = 7;
            case 7:
                if (temp_v0 == 1) {
                    var_s4 = 1;
                } else {
                    func_001C5530(var_s1);
                    var_s0 += 4;
                    var_s1 = *var_s0;
                    if (var_s1 == 0) {
                        var_s0 = arg2;
                        var_s1 = *arg2;
                        var_s7 = *arg3;
                        var_s4 = 8;
                    }
                }
            } else {
block_28:
                var_s4 = 0;
            }
            break;
        case 8:
            if (temp_v0 == 1) {
                var_s4 = 1;
            } else {
                if ((var_s7 != 0) && (func_001C4BD0(var_s1) > 0)) {
                    if (func_001C5DF0(var_s1, var_s7, 0) != 0) {
                        var_s0 += 4;
                    } else {
                        func_001C8C30(0);
                        func_001C8280(1);
                    }
                } else {
                    var_s0 += 4;
                }
                var_s1 = *var_s0;
                if (var_s1 == 0) {
                    temp_v0_4 = temp_fp(arg2, arg3);
                    if (temp_v0_4 > 0) {
                        D_00366220 = temp_v0_4;
                        var_s4 = 0;
                    } else {
                        var_s4 = 4;
                    }
                }
            }
            break;
        }
        D_0036621C = var_s4;
    } while (var_s4 != 0);
    return 1;
}
