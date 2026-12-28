/* enBOSCheckFloor (src/Enemy/en_bos.c, beta debug symbols, align) */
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

typedef struct {
    s8 pad[0x20];
    f32 pos[4];
} Model;
typedef struct {
    s8 pad[0x20];
    Model *model;
} Enemy;
extern f32 D_002D2D50[4];
extern f32 D_002D2D5C;
extern f32 D_002D2D60[4];
extern f32 D_002D2D6C;

#pragma peephole off
s32 enBOSCheckFloor(Enemy *arg0) {
    register f32 *a;
    register f32 *b;
    register f32 r;

    a = V2001(arg0->model->pos, (f32 *)arg0->model);
    b = D_002D2D50;
    asm {
        lwc1 r, V2001(0, 0x20)(a)
        lwc1 f8, 0(b)
        lwc1 f9, V2001(8, 0x28)(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
    }
    if (r < D_002D2D5C) {
        goto hit;
    }
    b = D_002D2D60;
    asm {
        lwc1 r, V2001(0, 0x20)(a)
        lwc1 f8, 0(b)
        lwc1 f9, V2001(8, 0x28)(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
    }
    if (r < D_002D2D6C) {
hit:
        return 1;
    }
    return 0;
}
