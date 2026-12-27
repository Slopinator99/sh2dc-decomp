/* CFLAGS: -O2,p */
#include "version.h"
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
M2C_UNK func_00221B00();
M2C_UNK func_00221CE0();
extern s32 D_011F2B40[];

void func_00221920(s32 arg0) {
    s32 var_s0;
    s8 *temp_a0;
    s8 temp_v1;

    func_00221CE0(1);
    var_s0 = 0;
    while (var_s0 < V2001(0x25, 0x23)) {
        temp_a0 = (signed char *)(&D_011F2B40[(var_s0) * 13]);
        temp_v1 = *temp_a0;
        if ((temp_v1 > 1) && ((arg0 != 0) || (temp_v1 >= 4))) {
            func_00221B00(temp_a0, 0xF);
        }
        var_s0 += 1;
    }
}
