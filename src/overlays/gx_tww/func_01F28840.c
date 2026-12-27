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
void func_01F28840(void) {
    u32 temp_a0;

    if ((V2001(*(volatile u32 *)0x01137868 >> 0x19, *(volatile u32 *)0x0113785C >> 0x4)) & 1) {
        V2001(*(volatile u32 *)0x0113786C = *(volatile u32 *)0x0113786C | 0x40000000, *(volatile u32 *)0x01137860 = *(volatile u32 *)0x01137860 | 0x200);
    }
    if ((V2001(*(volatile u32 *)0x01137868 >> 0x18, *(volatile u32 *)0x0113785C >> 0x3)) & 1) {
        V2001(*(volatile u32 *)0x0113786C = *(volatile u32 *)0x0113786C | 0x20000000, *(volatile u32 *)0x01137860 = *(volatile u32 *)0x01137860 | 0x100);
    }
    if ((V2001(*(volatile u32 *)0x0113786C >> 0x16, *(volatile u32 *)0x01137860 >> 0x1)) & 1) {
        V2001(*(volatile u32 *)0x01137868 = *(volatile u32 *)0x01137868 | 0x400000, *(volatile u32 *)0x0113785C = *(volatile u32 *)0x0113785C | 0x2);
    }
    if (((*(volatile u32 *)0x011377C0 >> 0x18) & 1) && ((temp_a0 = *(volatile u32 *)0x011377C4, (((temp_a0 >> 2) & 1) == 0)) || ((temp_a0 >> 3) & 1)) && !((*(volatile u32 *)0x011377CC >> 0x1B) & 1)) {
        *(volatile u32 *)0x011377B0 = *(volatile u32 *)0x011377B0 | 0x8000;
    }
}
