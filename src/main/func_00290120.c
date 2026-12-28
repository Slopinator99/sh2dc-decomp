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
#include "version.h"
#define NULL ((void *)0)
M2C_UNK func_001D1B60();
extern M2C_UNK D_003C9E70;
extern M2C_UNK D_003C9E90;
extern s32 D_01101BA4;
extern u32 D_011377C8;
#if defined(VERSION_JP) || defined(VERSION_SAIGO)
extern u32 D_011377B4;
#endif
extern u32 D_011377CC;
extern u32 D_011377EC;
extern s32 D_01F1CCA0;
extern s32 D_01F1CCB0;

void func_00290120(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((((D_011377CC >> 0x18) & 1) && !((D_011377CC >> 0x19) & 1)) || ((D_011377EC >> 0x1C) & 1)) {
        var_s0 = 0x168;
    } else if (
#if defined(VERSION_JP) || defined(VERSION_SAIGO)
        ((D_011377B4 & 1) && !((D_011377B4 >> 1) & 1)) ||
#endif
        (((D_011377C8 >> 0x17) & 1) && !((D_011377C8 >> 0x16) & 1)) || ((D_01101BA4 >> 8) & 1)) {
        var_s0 = 0xF0;
    }
    if (var_s0 != 0) {
        if (D_01F1CCB0 == 0) {
            func_001D1B60(1, &D_003C9E70);
        }
        D_01F1CCB0 += 1;
        if (D_01F1CCB0 == var_s0) {
            func_001D1B60(1, &D_003C9E90);
        } else if (var_s0 < D_01F1CCB0) {
            D_01F1CCB0 = var_s0;
        }
    } else {
        D_01F1CCB0 = 0;
    }
    if ((D_01F1CCB0 == 0) || (D_01F1CCB0 >= var_s0)) {
        D_01F1CCA0 = 1;
    }
}
