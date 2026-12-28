#include "saigo_as_2001.h"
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

extern s16 D_00E55CC0[];
extern s32 D_00E55CE0[][8];

s32 func_00183CC0(s32 arg0, register s32 *arg1, register s32 *arg2) {
    register s32 *p;

    if (D_00E55CC0[arg0] != 0) {
        p = (s32 *)((s8 *)D_00E55CE0 + (arg0 << 5));
        asm {
            lq t7, 0(p)
            sq t7, 0(arg1)
        }
#ifndef VERSION_2001
        p += 4;
#endif
        asm {
            lq t7, V2001(0, 0x10)(p)
            sq t7, 0(arg2)
        }
        return 1;
    }
    return 0;
}
