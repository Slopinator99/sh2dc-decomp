/* HumanINUFunction (src/Chacter/m3_inu.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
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

s32 func_00279170(void);
void func_0011FFC0(SubCharacter *, s32);
void func_002619E0(SubCharacter *, s32, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void HumanINUFunction(SubCharacter *arg0) {
    SubCharacter *h;
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    register f32 *s;
    register f32 *d;

    h = arg0;
    switch (arg0->step) {
    case 0:
        d = pos;
        s = (f32 *)(ShVec4 *)&h->pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = rot;
        s = (f32 *)(ShVec4 *)&h->rot;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        if (func_00279170() == 0) {
            func_0011FFC0(h, 1);
            func_002619E0(h, 0x12F3, 1);
        }
        {
            d = (f32 *)(ShVec4 *)&h->pos;
            s = pos;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            d = (f32 *)(ShVec4 *)&h->rot;
            s = rot;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            h->step++;
        }
        break;
    case 1:
        break;
    }
}
