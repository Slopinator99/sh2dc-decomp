/* HH_Effect_Object_MemoryBlock_Allocate (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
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
s32 func_0025BDC0();
M2C_UNK func_0025BE70();
extern M2C_UNK D_0039CDE0;
extern M2C_UNK D_011F6950;

s32 func_0025C040(void) {
    s32 var_s0;

    var_s0 = 0;
    if (func_0025BDC0(&D_011F6950, &D_0039CDE0, V2001(0x39, 0x38)) != 0) {
        func_0025BE70();
        var_s0 = 1;
    }
    return var_s0;
}
