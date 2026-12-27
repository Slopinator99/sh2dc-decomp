/* Object_SPK_Texture_Post (src/Effect2/hh_effect_object_texture.c, beta debug symbols, fill) */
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
M2C_UNK func_001D9F60();
extern s32 D_0120CC40[];

void func_0025C920(void) {
    u32 var_s0;
    s8 *temp_a1;
    s8 *temp_v0;

    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a1 = (signed char *)(&D_0120CC40[(var_s0) * 20]);
        if ((M2C_FIELD(temp_a1, s32 *, 0) != 0) && (M2C_FIELD(M2C_FIELD(temp_a1, s8 **, 0xC), s32 *, 0xC) == 1)) {
            temp_v0 = temp_a1 + 0x10;
            func_001D9F60(M2C_FIELD(temp_a1, s32 *, 0x40), temp_v0 + 8, temp_v0 + 0xC);
        }
        var_s0 += 1;
    }
}
