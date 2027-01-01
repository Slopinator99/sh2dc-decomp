/* CFLAGS: -O2,p --orig-mfc1 */
/* enMKNCtrlChase (src/Enemy/en_mkn.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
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
#pragma fast_fptosi on
s32 func_001451B0(EnLOCAL_DATA *);
void func_0015B9B0(EnLOCAL_DATA *, s32);
f32 *func_00145A10(EnLOCAL_DATA *);
void func_001486C0(EnLOCAL_DATA *, f32 *, void *);
f32 func_0015C060(void);
void func_00147170(f32 *, f32);
f32 func_00146200(s8 *, f32, f32 *);
f32 func_0015BDF0(EnLOCAL_DATA *);
void func_0015BD80(EnLOCAL_DATA *);
s32 func_0015B6E0(EnLOCAL_DATA *);
s32 func_00144AD0(void);
void func_0015C250(EnLOCAL_DATA *);
void func_00159F30(EnLOCAL_DATA *dp) {
    s8 *b = (s8 *)dp;
    f32 s;
    s32 r;
    f32 *p;

    if (func_001451B0(dp)) {
        b[2] = 9;
        b[3] = 0;
        return;
    }
    if (b[3] == 0) {
        func_0015B9B0(dp, 1);
        b[3]++;
    }
    func_001486C0(dp, func_00145A10(dp), (s8 *)dp->scp + 0x20);
    func_00147170(&dp->path.angle, func_0015C060());
    M2C_FIELD((s8 *)dp->scp, f32 *, 0x34) = dp->path.angle;
    p = func_00145A10(dp);
    dp->anim_s = 4096.0f * func_0015BDF0(dp) * func_00146200((s8 *)dp->scp + 0x20, M2C_FIELD((s8 *)dp->scp, f32 *, 0x34), p);
    func_0015BD80(dp);
    r = func_0015B6E0(dp);
    if (r == 3 && ((u8 *)b)[0xA]) {
        b[2] = 8;
        b[3] = 0;
    } else if (r == 0) {
        if (b[4] > 1 || func_00144AD0() <= 1) {
            b[2] = 4;
            b[3] = 0;
        } else {
            b[2] = 7;
            b[3] = 0;
        }
    } else if (r == 2) {
        b[2] = 5;
        b[3] = 0;
        /* stray nop: mwcc_post (--orig-mfc1) removes one pad nop after dropping the mfc1 hazard nop */
#ifndef VERSION_2001
        asm { nop }
        asm { nop }
#endif
    }
    func_0015C250(dp);
}
