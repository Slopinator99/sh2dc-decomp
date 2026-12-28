/* CFLAGS: -O1,p */
#include "jp_as_eu.h"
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
M2C_UNK func_00175B70(void *, s32);
M2C_UNK func_001986D0();
M2C_UNK func_0019BCE0();
s32 func_001DAA30();
extern M2C_UNK D_010F1690;
extern M2C_UNK D_010F17B0;
extern s32 D_010F18D0;
extern s32 D_010F18D8;
extern s32 D_010F18E0;
extern s32 D_010F18F0[];
typedef struct { s32 a; s8 pad[60]; } S1A70;
extern S1A70 D_010F1A70[];
extern M2C_UNK D_010F6B80;
extern s32 D_010F6BD0;

void func_00198950(void) {
    s32 var_a0;
    s32 var_a0_2;

#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (func_001DAA30(1) == 0) {
        func_00287220(0, 0, 0, 0);
        func_001986D0(3);
        func_00287580();
        func_001986D0(3);
    }
#endif
    var_a0 = 0;
    while (var_a0 < 4) {
        D_010F1A70[var_a0].a = 0;
        var_a0 += 1;
    }
    D_010F6BD0 = 4;
    D_010F18E0 = 0;
    var_a0_2 = 0;
    while (var_a0_2 < 8) {
        *(&D_010F18F0[(var_a0_2) * 12]) = 0;
        var_a0_2 += 1;
    }
    func_00175B70(&D_010F6B80, 0x50);
    if (func_001DAA30(1) == 0) {
        func_0019BCE0();
        func_001986D0(3);
    }
    D_010F18D8 = 0;
    D_010F18D0 = 0;
    func_00175B70(&D_010F17B0, 0x120);
    func_00175B70(&D_010F1690, 0x120);
}
