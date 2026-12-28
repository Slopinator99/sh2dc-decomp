/* drop_shadow_set_micro_params (src/sh2shd/sh2shd_shadow_vu1_packet.c, beta debug symbols, fill) */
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

#ifndef VERSION_2001
#pragma peephole off
#endif
void drop_shadow_set_micro_params(register s8 *arg0, register s8 *arg1) {
    register s8 *s;
    register s8 *d;

    asm {
        addiu d, arg0, 0x40
        addiu s, arg1, 0x150
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
#ifndef VERSION_2001
        addiu arg0, arg0, 0x80
#endif
        addiu s, arg1, 0x190
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, V2001(0, 128)(arg0)
        sq t7, V2001(0x10, 0x90)(arg0)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, V2001(0x20, 0xA0)(arg0)
        sq t7, V2001(0x30, 0xB0)(arg0)
    }
}
