/* CFLAGS: -O1,p */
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
M2C_UNK func_001D16A0();
s8 *func_001D1790();
M2C_UNK func_00221B00(void *, s32);
extern s8 *D_011F26C0;
extern s8 *D_011F26C8;
extern M2C_UNK D_011F2B40;
extern M2C_UNK D_011F2B42;

void func_002219D0(s32 arg0) {
    s16 temp_a1;
    s32 temp_a0;
    s32 var_s0;

    D_011F26C8 = func_001D1790();
    while (D_011F26C8 != NULL) {
        D_011F26C0 = M2C_FIELD(D_011F26C8, s8 **, 0x1DC);
        temp_a1 = M2C_FIELD(D_011F26C8, s16 *, 0x10);
        if ((temp_a1 == arg0) && V2001((temp_a1 != 0x10E) &&, ) (temp_a1 != 0x100) && (temp_a1 != 0x101) && ((temp_a1 < 0x800) || (temp_a1 > V2001S(0x80B, 0x80B, 0x809)))) {
            func_001D16A0(D_011F26C8, 0, 0);
        }
        D_011F26C8 = D_011F26C0;
    }
    var_s0 = 0;
    while (var_s0 < V2001(0x25, 0x23)) {
        temp_a0 = var_s0 * 0x34;
        if (arg0 == *((s16 *)((s8 *)&D_011F2B42 + (temp_a0)))) {
            func_00221B00((M2C_UNK *)((s8 *)&D_011F2B40 + (temp_a0)), 0xF);
        }
        var_s0 += 1;
    }
}
