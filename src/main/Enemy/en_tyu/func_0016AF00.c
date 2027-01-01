/* CFLAGS: -O2,p */
/* enTYUCtrlChase (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "enemy_work.h"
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
s32 func_001451B0(EnLOCAL_DATA *);
void func_0016D3C0(EnLOCAL_DATA *, s32);
f32 func_00145B00(EnLOCAL_DATA *);
void func_00148680(f32 *, f32);
void func_00146040(EnLOCAL_DATA *);
f32 *func_00145A10(EnLOCAL_DATA *);
void func_001486C0(EnLOCAL_DATA *, f32 *, void *);
void func_00147170(f32 *, f32);
f32 func_00146200(s8 *, f32, f32 *);
f32 func_0016D440(void);
void func_001755A0(u128 *, f32, f32);
s32 func_0016D260(EnLOCAL_DATA *);
s32 func_00145610(EnLOCAL_DATA *);
void func_0016D390(EnLOCAL_DATA *);
void func_0016D5C0(EnLOCAL_DATA *);
void func_0016CD40(EnLOCAL_DATA *);
void func_0016AF00(EnLOCAL_DATA *dp) {
    s8 *b = (s8 *)dp;
    f32 t;
    f32 a;
    s32 r;

    if (func_001451B0(dp)) {
        b[2] = 7;
        b[3] = 0;
        return;
    }
    if (b[3] == 0) {
        func_0016D3C0(dp, 1);
        func_00148680(&dp->path.angle, func_00145B00(dp));
        func_00146040(dp);
        b[3]++;
    }
    func_001486C0(dp, func_00145A10(dp), (s8 *)dp->scp + 0x20);
    func_00147170(&dp->path.angle, 0.08726646f);
    t = func_0016D440() * func_00146200((s8 *)dp->scp + 0x20, dp->path.angle, func_00145A10(dp));
    a = dp->path.angle;
    M2C_FIELD((s8 *)dp->scp, f32 *, 0x34) = a;
    func_001755A0((u128 *)&dp->vec, a, t);
    r = func_0016D260(dp);
    if (r == 2) {
        b[2] = 6;
        b[3] = 0;
    } else if (r == 0) {
        b[2] = 0;
        b[3] = 0;
        asm { nop }
    }
    if (func_00145610(dp) && dp->p_dist < 300.0f) {
        (*(u128 *)&dp->vec) = 0;
    }
    func_0016D390(dp);
    func_0016D5C0(dp);
    func_0016CD40(dp);
}
