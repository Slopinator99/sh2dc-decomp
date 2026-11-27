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
M2C_UNK func_001C8C00();
M2C_UNK func_002B1EB0();
s32 func_002BF380();
extern s64 D_00373F98;
extern s64 D_011C16F8;
extern s64 D_011C1700;
extern s64 D_011C1708;
extern s64 D_011C1710;

void func_001F2020(s32 arg0) {
    s32 var_s0;

    D_011C1710 += 1;
    if (arg0 != 0) {
        D_011C1700 = 0;
    } else {
        D_011C1700 += 1;
    }
    if (D_011C1700 > D_011C1708) {
        D_011C1708 = D_011C1700;
    }
    var_s0 = D_011C16F8 != 0;
    if (var_s0 != 0) {
        var_s0 = D_011C1700 >= D_011C16F8;
    }
    if (((D_011C1700 == 0) || (func_002BF380(D_011C1710, 0xE10) == 0) || (var_s0 != 0)) && (D_00373F98 < D_011C1708)) {
        D_00373F98 = D_011C1708;
    }
    if (var_s0 != 0) {
        D_011C1700 = 0x3C;
        while (D_011C1700 > 0) {
            func_001C8C00(0);
            D_011C1700 -= 1;
        }
        func_002B1EB0(0);
    }
}
