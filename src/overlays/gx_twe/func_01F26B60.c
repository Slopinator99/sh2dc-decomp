/* CFLAGS: -O1,p */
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
void func_01F26B60(void) {
    if ((V2001(*(volatile u32 *)0x0113786C >> 0x1E, *(volatile u32 *)0x01137860 >> 0x9)) & 1) {
        V2001(*(volatile u32 *)0x01137868 = *(volatile u32 *)0x01137868 | 0x02000000, *(volatile u32 *)0x0113785C = *(volatile u32 *)0x0113785C | 0x10);
    }
    if ((V2001(*(volatile u32 *)0x0113786C >> 0x1D, *(volatile u32 *)0x01137860 >> 0x8)) & 1) {
        V2001(*(volatile u32 *)0x01137868 = *(volatile u32 *)0x01137868 | 0x01000000, *(volatile u32 *)0x0113785C = *(volatile u32 *)0x0113785C | 0x8);
    }
    if ((V2001(*(volatile u32 *)0x01137868 >> 0x16, *(volatile u32 *)0x0113785C >> 0x1)) & 1) {
        V2001(*(volatile u32 *)0x0113786C = *(volatile u32 *)0x0113786C | 0x400000, *(volatile u32 *)0x01137860 = *(volatile u32 *)0x01137860 | 0x2);
    }
}
