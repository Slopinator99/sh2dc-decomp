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
    f32 rot[4];
    f32 spd[4];
    f32 v50[4];
    s8 pad60[0x44];
    f32 fA4;
} Obj;
extern Obj *D_003FF780;
extern f32 D_01101980;
extern f32 D_01101984;
extern f32 D_01101988;
extern f32 D_01101990;
extern f32 D_01101994;
extern f32 D_01101998;
extern f32 D_011019A0;
extern f32 D_011019A4;
extern f32 D_011019A8;
extern f32 D_011019B0;
extern f32 D_011019B4;
extern f32 D_011019B8;
extern f32 D_0120D9B0;
extern f32 D_0120D9B4;
extern f32 D_0120D9B8;
extern s32 D_0120D8F0[];
extern s32 D_0120D930[];
extern s32 D_0120D970[];
f32 func_00175220(f32, f32);
f32 func_00206970(void);
f32 func_00113860(void);
f32 func_00113880(void);
void func_001124D0(s32 *, s32);
void func_001124F0(s32 *, s32);
void func_00175D00(s32 *, s32 *, s32 *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_00261AB0(void) {
    Obj *o;
    register f32 *v;
    register f32 l;

    o = D_003FF780;
    D_01101980 = o->pos[0];
    D_01101984 = o->pos[1];
    D_01101988 = o->pos[2];
    D_01101990 = o->rot[0];
    D_01101994 = o->rot[1];
    D_01101998 = o->rot[2];
    D_011019A0 = o->v50[0];
    D_011019A4 = o->v50[1];
    D_011019A8 = o->v50[2];
    D_011019B0 = 500.0f * o->spd[1];
    D_011019B8 = func_00175220(o->spd[0], o->spd[2]);
    v = o->spd;
    asm {
        lwc1 l, 0(v)
        lwc1 f8, 8(v)
        mula.s l, l
        madd.s l, f8, f8
        .word 0x46140504
#ifdef VERSION_2001
        nop
        nop
        nop
#endif
    }
    D_011019B4 = 500.0f * l * func_00206970();
    D_0120D9B8 = o->fA4;
    D_0120D9B0 = func_00113860();
    D_0120D9B4 = func_00113880();
    func_001124D0(D_0120D8F0, 8);
    func_001124F0(D_0120D930, 8);
    func_00175D00(D_0120D970, D_0120D8F0, D_0120D930);
}
