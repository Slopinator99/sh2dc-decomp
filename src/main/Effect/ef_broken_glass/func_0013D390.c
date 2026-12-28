/* CFLAGS: -O2,p */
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
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 v; } F1;
typedef struct { s16 type; s8 pad2[6]; union { f32 s0; s32 i0; }; union { f32 s1; s32 i1; }; u16 n; s8 pad12[0xE]; s32 a[4]; union { V4 b; s32 bb[4]; }; V4 pos; s8 pad50[4]; s8 x54[1]; } Ef;
extern F1 D_002D2C18;
extern s32 D_004CA130;
extern V4 D_004CA160, D_004CA170, D_004CA180;
void func_00175720(s32);
void func_0013E6F0(V4 *, V4 *);
u16 func_0013D4F0(V4 *, V4 *, f32, f32, s8 *, f32 *);
void func_0013D9F0(Ef *);
#ifndef VERSION_2001
#pragma peephole off
#endif
s32 func_0013D390(Ef *ef, s16 type, V4 *pos, V4 *dir, V4 *c) {
    F1 tmp = D_002D2C18;
    s32 i;

    D_004CA130 = 0;
    func_00175720(1);
    ef->type = type;
    {
        register void *d_ = &ef->pos;
        register void *s_ = pos;
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    ef->i0 = 0x40A00000;
    ef->i1 = 0x40A00000;
    for (i = 0; i < 4; i++) {
        ef->a[i] = 0;
        ef->bb[i] = 0;
    }
    func_0013E6F0(&ef->b, dir);
    {
        register void *d_ = &D_004CA160;
        register void *s_ = dir;
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    ef->n = func_0013D4F0(&ef->pos, &ef->b, ef->s0, ef->s1, ef->x54, &tmp.v);
    if (!ef->n) {
        return 0;
    }
    {
        register void *d_ = &D_004CA170;
        register void *s_ = &c[0];
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    {
        register void *d_ = &D_004CA180;
        register void *s_ = &c[1];
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    func_0013D9F0(ef);
    return 1;
}
