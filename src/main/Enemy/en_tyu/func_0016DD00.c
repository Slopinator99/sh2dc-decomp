/* enTY3InitData (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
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

void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32);
void func_00144DA0(f32, f32, EnLOCAL_DATA *);
void func_00146040(EnLOCAL_DATA *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void enTY3InitData(EnLOCAL_DATA *arg0) {
    EnLOCAL_DATA *e;
    register f32 *s;
    register f32 *d;

    e = arg0;
    arg0->kind2 = 1;
    func_00145510(arg0, 250.0f, 150.0f, 75.0f, 100.0f);
    e->type = 1;
    func_00144DA0(8.0f, 8.0f, e);
    switch (e->scp->en_first_status) {
    case 1:
    case 3:
        e->mlv = 1;
        e->slv = 0;
        break;
    case 4:
        e->mlv = 2;
        e->slv = 0;
        break;
    default:
        e->mlv = 0;
        e->slv = 0;
        break;
    }
    s = &e->scp->pos.x;
    d = &e->u.tyu.point[0];
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    e->flag = 0x410;
    func_00146040(e);
}
