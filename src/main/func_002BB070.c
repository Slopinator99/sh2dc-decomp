/* CC: ee-gcc -O2 -G8 */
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
V2001(s32, u32) func_002B6AE8();

#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002BB070(void)
{
    mpeg_video_fmt = func_002B6AE8(3);
    if ((mpeg_colour = func_002B6AE8(1))) {
        mpeg_colour_p = func_002B6AE8(8);
        mpeg_colour_t = func_002B6AE8(8);
        mpeg_x144 = func_002B6AE8(8);
    }
    mpeg_x148 = func_002B6AE8(0xE);
    func_002B6AE8(1);
    mpeg_x14C = func_002B6AE8(0xE);
}
#else
void func_002BB070(void *arg0) {
    func_002B6AE8(arg0, 3);
    if (func_002B6AE8(arg0, 1) != 0) {
        func_002B6AE8(arg0, 8);
        func_002B6AE8(arg0, 8);
        M2C_FIELD(arg0, s32 *, 0x144) = func_002B6AE8(arg0, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x148) = func_002B6AE8(arg0, 0xE);
    func_002B6AE8(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x14C) = func_002B6AE8(arg0, 0xE);
}
#endif
