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
M2C_UNK func_1B5D30();

void func_01F26620(void) {
    u32 temp_v1;

    temp_v1 = *(volatile s32 *)0x0113786C;
    if ((temp_v1 >> V2001(6, 17)) & 1) {
        V2001(*(volatile s32 *)0x0113786C = temp_v1 | 0x80, *(volatile s32 *)0x0113785C = temp_v1 | 0x40000);
    }
    func_1B5D30(V2001(0x1A, 0x17), 0x12);
}
