/* Se3dControl (src/sound/sh_sound.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#ifndef VERSION_2001
#pragma peephole off
#endif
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
s32 func_001DAA30();
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 w[4]; } __attribute__((aligned(16))) V16;
typedef struct { s32 id; s8 pad[0xC]; V16 v; f32 f; s8 pad3[0xC]; } S30;
extern S30 D_010F18F0[];
extern struct { f32 f; s8 pad[0x2C]; } D_010F1910[];

s32 func_0019A530(s32 arg0, f32 fparg0, V16 *arg1) {
    s32 var_a0;

    if (func_001DAA30(1) != 0) {
        return 0x10;
    }
    if (arg0 == 0) {
        return 0xF;
    }
    for (var_a0 = 0; var_a0 < 8; var_a0++) {
        if (arg0 == D_010F18F0[var_a0].id) {
            break;
        }
    }
    if (var_a0 == 8) {
        return -1;
    }
    {
        register V16 *p = &D_010F18F0[var_a0].v;
        asm {
            lq t7, 0(arg1)
            sq t7, 0(p)
        }
    }
    D_010F1910[var_a0].f = fparg0;
    return 0x10;
}
