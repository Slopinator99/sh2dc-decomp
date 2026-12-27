/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } F4;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
typedef struct { s32 x4, x8, xC; s16 id, no; F4 v[4]; F4 vE0, vF0; s32 kind; f32 f74, f78, f7C, f80, f84, f88, f8C, f90, f94; s32 fl; s32 p9C; } Ch;
#else
typedef struct { s32 x4, x8, xC; s16 id, no; F4 v[4]; s8 p50[0xC]; f32 f5C; s8 p60[0xC]; f32 f6C; s32 kind; f32 f74, f78, f7C, f80, f84, f88, f8C, f90, f94; s32 fl; s32 p9C; } Ch;
#endif
typedef struct {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    f32 f0, f4, f8, fC;
#endif
    f32 f10, f14; s32 x18, x1C, x20; s8 b24, p25[3]; u8 b28, p29[7]; Ch c[32]; s8 n; } Info;
typedef struct { s32 p0, x4, x8, xC; s16 id, no; s8 p14[0xC]; F4 v[4]; s8 p60[0x44]; f32 fA4, fA8, fAC, fB0, fB4, fB8; V2001S(s8 pBC[0x44], s8 pBC[0x44], s8 pBC[0x24]; F4 vE0; F4 vF0); s32 kind; s8 p104[0x60]; f32 f164, f168, f16C; s32 fl; } Sub;
extern f32 D_011C1C7C, D_011C1C80, D_003FFC90, D_003FFC78, D_003FFC80, D_003FFC84; extern s32 D_003FFC94, D_003FFC98, D_003FFC9C, D_003FF8B4; extern s8 D_003FFCAC; extern u8 D_003FFCBD;
Sub *func_0011F840(s32, s32, s32, s32, s32); s32 func_0011EE00(s32); void func_00127190(s32);
s32 func_001D18D0(Info *ch) {
    s32 i;
    Sub *scp;
    for (i = 0; i < ch->n; i++) {
        scp = func_0011F840(0, 0, 0, 0, ch->c[i].id);
        func_00127190(func_0011EE00(scp->id));
        scp->x4 = ch->c[i].x4;
        scp->x8 = ch->c[i].x8;
        scp->xC = ch->c[i].xC;
        scp->no = ch->c[i].no;
        scp->v[0] = ch->c[i].v[0];
        scp->v[1] = ch->c[i].v[1];
        scp->v[2] = ch->c[i].v[2];
        scp->v[3] = ch->c[i].v[3];
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        scp->vE0 = ch->c[i].vE0;
        scp->vF0 = ch->c[i].vF0;
#else
        if (ch->c[i].id < 0x102) {
            D_011C1C7C = ch->c[i].f5C;
            D_011C1C80 = ch->c[i].f6C;
        }
#endif
        scp->kind = ch->c[i].kind;
        scp->fA4 = ch->c[i].f74;
        scp->fA8 = ch->c[i].f78;
        scp->fAC = ch->c[i].f7C;
        scp->fB0 = ch->c[i].f80;
        scp->fB4 = ch->c[i].f84;
        scp->fB8 = ch->c[i].f88;
        scp->f164 = ch->c[i].f8C;
        scp->f168 = ch->c[i].f90;
        scp->f16C = ch->c[i].f94;
        scp->fl = ch->c[i].fl;
        if (ch->c[i].fl & 2) {
            scp->kind = 5;
        }
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    D_003FFC94 = ch->x18;
    D_003FFC98 = ch->x1C;
    D_003FFC9C = ch->x20;
    D_003FFCAC = ch->b24;
    D_003FFC90 = ch->f10;
    D_003FFC78 = ch->f14;
    D_003FFC94 = ch->x18;
    D_003FFC98 = ch->x1C;
    D_003FFC9C = ch->x20;
    D_003FFCAC = ch->b24;
#else
    D_003FFC94 = ch->x18;
    D_003FFC98 = ch->x1C;
    D_003FFC9C = ch->x20;
    D_003FFCAC = ch->b24;
    D_003FFC90 = ch->f10;
    D_003FFC78 = ch->f14;
#endif
    D_003FFCBD = ch->b28;
    D_003FF8B4 = -1;
#ifndef VERSION_2001
    D_003FFC80 = ch->f0;
    D_003FFC84 = ch->f4;
    D_011C1C7C = ch->f8;
    D_011C1C80 = ch->fC;
#endif
    }
