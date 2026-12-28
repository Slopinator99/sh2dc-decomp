/* BoatCheckSetParameter (src/Chacter/m3_boat.c, beta debug symbols, align) */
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
    s8 pad40[0x6C];
    f32 fAC;
    s8 padB0[0x30];
    f32 opos[4];
    f32 orot[4];
} Obj;
typedef struct {
    s8 a;
    s8 b;
    s8 pad2[2];
    s32 c;
    s32 d;
    s8 padC[4];
    f32 p[3];
    s32 s1C;
    s32 s20;
    f32 s24;
    s32 s28;
    s32 s2C;
} Req;
void func_002867D0(Obj *);
void func_00286810(f32);
s32 func_0025DDD0(s32);
void func_0025ECD0(Obj *);
void func_0025ECC0(void);
void func_00135110(Req *, Req *, Obj *, void (*)(void));
extern s8 D_0120D724;
extern union {
    f32 f;
    s32 i;
} D_0120D728;
extern f32 D_0120D730;
extern Obj *D_0120D710;
extern s32 D_003FFA80;
extern s32 D_003FFA88;
extern s32 D_003FFA8C;

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_0025ED50(Obj *e) {
    Req r;
    f32 f;
    register f32 *d;
    register f32 *s;

    func_002867D0(e);
    func_00286810(e->fAC);
    d = e->opos;
    s = e->pos;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    d = e->orot;
    s = e->rot;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    D_0120D724 = 0;
    if (func_0025DDD0(4) == 0) {
        f = D_0120D728.f - D_0120D730;
        D_0120D728.f = f;
        if (f < 0.0f) {
            D_0120D728.i = 0;
        }
    }
    r.a = 1;
    r.c = 2;
    r.d = 6;
    r.b = 3;
    r.s1C = D_003FFA8C = 0x3F800000;
    r.s20 = D_003FFA80 = 0;
    r.s28 = D_003FFA88 = 0;
    r.p[0] = D_0120D710->pos[0];
    r.p[1] = 50.0f + D_0120D710->pos[1];
    r.p[2] = D_0120D710->pos[2];
    r.s24 = -50.0f + D_0120D710->pos[1];
    r.s2C = 0x44CE4000;
    func_0025ECD0(e);
    func_00135110(&r, &r, e, func_0025ECC0);
}
