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
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s16 type; s8 pad2[6]; f32 s0; f32 s1; u16 n; s8 pad12[0xE]; u128 q20; u128 q30; V4 pos; s8 pad50[4]; s8 *parts; s8 x58[1]; } Ef;
s32 func_0013F340(s32, s32, s8 *, f32);
void func_00140E30(s32, f32 *, f32 *, f32 *);
void func_00141200(s32, s32 *);
u16 func_00140EB0(V4 *, f32, f32, f32, s32 *, s8 **);
f32 func_00140410(s32, s32, s32, f32);
void func_00141090(s8 *, s32, f32);
void func_00141E50(Ef *);
static inline void qc(void *d, void *s) {
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
}
#ifndef VERSION_2001
#pragma peephole off
#endif
s32 func_00140AE0(Ef *ef, s16 type, V4 *pos, s32 c, s32 d, s32 e) {
    f32 x, y, z;
    s32 w;
    s32 i;

    asm {
        .word 0xA4850000 /* sh a1, 0x0(a0): ef->type = type */
    }
    qc(&ef->pos, pos);
    if (!func_0013F340(1, 0, ef->x58, 0.025f)) {
        return 0;
    }
    func_00140E30(d, &x, &y, &z);
    ef->s0 = x;
    ef->s1 = y;
    func_00141200(e, &w);
    ef->n = func_00140EB0(&ef->pos, x, y, z, &w, &ef->parts);
    if (!ef->n) {
        return 0;
    }
    for (i = 0; i < 12; i++) {
        func_00141090(ef->parts + i * 0x180, c, func_00140410(12, i, 30, 6.2831855f));
    }
    ef->q20 = 0;
    ef->q30 = 0;
    func_00141E50(ef);
    return 1;
}
