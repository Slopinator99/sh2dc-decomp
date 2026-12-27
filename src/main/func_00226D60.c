/* CFLAGS: -O2,p */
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
M2C_UNK func_00225270();
extern s8 *D_011F3300;
extern s32 D_011F3310;

void func_00226D60(void) {
    D_011F3310 &= ~8;
    ((struct { s8 p[V2001(0x2B37D, 0x1F9DD)]; s8 v; } *)(D_011F3300))->v = ((struct { s8 p[V2001(0x2B37E, 0x1F9DE)]; s8 v; } *)(D_011F3300))->v;
    ((struct { s8 p[V2001(0x2B37A, 0x1F9DA)]; s8 v; } *)(D_011F3300))->v = 0;
    if (D_011F3310 & 0x10000) {
        func_00225270(0x15, 0, 0);
    }
}
