/* CharaDataLoadInit (src/Event/chara_data_load.c, beta debug symbols, fill) */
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
M2C_UNK shQzero();
extern M2C_UNK D_00655C80;
extern M2C_UNK stage_anim;
extern s32 D_011F2730;
extern M2C_UNK chara_data_use;
extern M2C_UNK D_011F2B40;
extern M2C_UNK *D_011F32C8;

void CharaDataLoadInit(void) {
    shQzero(&D_011F2B40, V2001(0x784, 0x71C));
    shQzero(&chara_data_use, 0x400);
    shQzero(&stage_anim, 0x60);
    D_011F2730 = 0;
    D_011F32C8 = &D_00655C80;
}
