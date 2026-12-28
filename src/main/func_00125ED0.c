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

asm f32 func_00125ED0(f32 *a, f32 *b) {
    .set noreorder
    lwc1 f0, 0(a0)
    lwc1 f8, 0(a1)
    lwc1 f9, 4(a0)
    sub.s f0, f0, f8
    lwc1 f10, 4(a1)
    mula.s f0, f0
    lwc1 f0, 8(a0)
    lwc1 f8, 8(a1)
    sub.s f9, f9, f10
    sub.s f0, f0, f8
    madda.s f9, f9
    madd.s f0, f0, f0
    sqrt.s f0, f0
#ifdef VERSION_2001
    nop
    nop
    nop
#endif
    jr ra
    nop
}
