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
M2C_UNK func_2876F0();

void func_01F25550(void) {
    if (*(volatile s32 *)0x01137744 != 0) {
        *(volatile s32 *)0x01137744 = 0;
        func_2876F0(1, 0, 0, 0);
        func_2876F0(2, 0, 0, 0);
        func_2876F0(3, 0, 0, 0);
        func_2876F0(4, 0, 0, 0);
    }
    *(volatile s32 *)V2001(0x011378D0, 0x11378CC) = *(volatile s32 *)V2001(0x011378D0, 0x11378CC) | V2001(0x100000, 0x80000000);
    V2001(*(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x200000, *(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x1);
    V2001(*(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x400000, *(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x2);
}
