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

int sh2gfw_Check_ClipOKChar(void *sp) {
    s16 id = *(s16 *)((s8 *)sp + 0x10);
    int r;

    switch (id) {
    case 0x10B: case 0x312: case 0x310: case 0x311: case 0x30F: case 0x313: case 0x30C: case 0x301: case 0x30B: case 0x517: V2001(case 0x571:, )
        r = 0;
        break;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    default:
        r = 1;
#endif
        break;
    }
    return r;
}
