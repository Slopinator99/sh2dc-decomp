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
int func_198B10(int sd_no, float volume, float* pos, int status);
void func_19A640(int sd_no);
int func_1B5D30(int kind, int message);
extern f32 D_01F27D10;

s32 func_01F26480(void) {
    s32 temp_v0;

    temp_v0 = func_1B5D30(V2001(0x10, 0xE), 4);
    if (temp_v0 != 0) {
        func_19A640(0x4268);
        func_198B10(0x426B, 1.0f, &D_01F27D10, 0);
    }
    return temp_v0;
}
