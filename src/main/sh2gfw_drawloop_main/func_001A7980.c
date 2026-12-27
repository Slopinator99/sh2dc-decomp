/* FOG_ROOM (src/sh2gfw_drawloop_main.c, beta debug symbols, fill) */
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
s32 *func_002413B0();

s32 func_001A7980(void) {
    switch (*func_002413B0()) {
    case 0x50001:
    case 0x90048:
    case 0xB00B9:
    case 0xB00BD:
    case 0xB00C1:
    case 0xC0029:
    case 0xC0047:
    case 0xC005B:
    case 0xD0035:
    case 0xD0049:
    case 0xE0005:
#ifndef VERSION_2001
    case 0x10000D:
    case 0x100015:
    case 0x10001D:
    case 0x100031:
    case 0x100035:
    case 0x10003D:
    case 0x100051:
    case 0x100055:
#endif
        return 1;
    default:
        return 0;
    }
}
