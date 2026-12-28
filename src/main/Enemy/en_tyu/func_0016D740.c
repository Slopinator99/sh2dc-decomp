/* enTY2InitData (src/Enemy/en_tyu.c, beta debug symbols, align) */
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
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[0xD0];
    s32 kind;
    s8 pad104[0x60];
    s32 x164;
    s8 pad168[4];
    s32 x16C;
} Model;
typedef struct {
    s8 b0;
    s8 b1;
    s8 b2;
    s8 b3;
    s8 b4;
    s8 b5;
    s8 pad6[0xA];
    s32 x10;
    s8 pad14[0xC];
    Model *model;
    s8 pad24[0x2C];
    s32 x50;
    s8 pad54[0x6C];
    f32 pos[4];
} Enemy;
void func_00145510(Enemy *, f32, f32, f32, f32);
void func_00144DA0(f32, f32, Enemy *);
void func_00146040(Enemy *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void enTY2InitData(Enemy *arg0) {
    Enemy *e;
    register f32 *s;
    register f32 *d;

    e = arg0;
    arg0->b1 = 1;
    func_00145510(arg0, 100.0f, 150.0f, 75.0f, 100.0f);
    e->b5 = 1;
    func_00144DA0(1.0f, 1.0f, e);
    e->x10 = 0x410;
    switch (e->model->kind) {
    case 5:
        e->b2 = 3;
        e->b3 = 0;
        e->x10 = 0x408;
        e->x50 = 0;
        e->model->x16C = 0;
        e->model->x164 = 0;
        break;
    case 1:
    case 3:
        e->b2 = 1;
        e->b3 = 0;
        break;
    case 4:
        e->b2 = 2;
        e->b3 = 0;
        break;
    default:
        e->b2 = 0;
        e->b3 = 0;
        asm { nop }
        break;
    }
    s = e->model->pos;
    d = e->pos;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    func_00146040(e);
}
