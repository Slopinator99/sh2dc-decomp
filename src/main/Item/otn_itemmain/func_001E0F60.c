/* CFLAGS: -O2,p */
#include "version.h"
#pragma opt_common_subs on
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
typedef struct { u8 type; u8 pad1; u8 flag; u8 pad[17]; } Ent20;
s32 func_001E1080();
extern u16 D_01137C6C[];
extern Ent20 D_011803B0[];
extern s16 D_01180C94;

void func_001E0F60(void) {
    s32 i;
    s32 one;
    s32 t;

    i = 0;
    while (i < D_01180C94) {
        t = D_011803B0[i].type;
        switch (t) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 7:
        case 9:

#ifndef VERSION_2001
        case 0xB:
#endif
            if (D_01137C6C[t & 0xFF] == 0) {
                D_011803B0[func_001E1080(t)].flag = 1;
#ifndef VERSION_2001
                asm { nop }
#endif
            }
            break;
        }
        i++;
        asm { nop }
    }
}
