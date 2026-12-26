/* shCdReadClock (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "version.h"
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
M2C_UNK func_001C7260();
M2C_UNK func_001C72D0();
s32 func_002A67B8();
M2C_UNK func_002A8DA0();
extern s32 D_003663BC;
extern M2C_UNK D_0116A5E8;
extern M2C_UNK func_001C7E10;

s32 func_001C7E30(s8 *arg0) {
    s32 var_a0;
    s32 var_a0_2;
    s8 *var_a1;
    s8 *var_a1_2;
    s32 var_s0;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 *var_s1;

    var_s1 = arg0;
    func_001C7260();
    if (D_003663BC != 0) {
        D_003663BC = 0;
        var_s0 = func_002A67B8(var_s1);
        var_a1 = (s8 *)&D_0116A5E8;
        var_a0 = 4;
        do {
            temp_v1 = M2C_FIELD(var_s1, s8 *, 0);
            temp_v0 = M2C_FIELD(var_s1, s8 *, 1);
            var_s1 += 2;
            var_a0 -= 1;
            M2C_FIELD(var_a1, s8 *, 0) = temp_v1;
            M2C_FIELD(var_a1, s8 *, 1) = temp_v0;
            var_a1 += 2;
        } while (var_a0 > 0);
        func_002A8DA0(PAL(0x1275, 0xF61), &func_001C7E10, 0);
    } else {
        var_s0 = 0;
        var_a1_2 = (s8 *)&D_0116A5E8;
        var_a0_2 = 4;
        do {
            temp_v1_2 = M2C_FIELD(var_a1_2, s8 *, 0);
            temp_v0_2 = M2C_FIELD(var_a1_2, s8 *, 1);
            var_a1_2 += 2;
            var_a0_2 -= 1;
            M2C_FIELD(var_s1, s8 *, 0) = temp_v1_2;
            M2C_FIELD(var_s1, s8 *, 1) = temp_v0_2;
            var_s1 += 2;
        } while (var_a0_2 > 0);
    }
    func_001C72D0();
    return var_s0;
}
