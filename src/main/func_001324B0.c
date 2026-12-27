/* CFLAGS: -O2,p */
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
extern s32 D_004C1280;
V2001(extern s32 D_004C1284[];, )
s32 func_00131FB0(s32, s32, s32, s32);
#ifdef VERSION_2001
/* func_00131FB0 is part of this function in 2001 */
typedef struct { s8 p0[0x10]; s16 h10; s8 p12[0xE]; f32 pos[4]; } Ch_; typedef struct { s8 p0[0x10]; f32 f10, f14, f18, f1C; f32 p[4]; f32 q[4]; } Wd; typedef struct { Ch_ *ch; Wd *w; s16 kind; s8 p[6]; } Tb;  extern Tb D_004C1284[]; extern Ch_ *D_0064FD94;  s32 func_001849B0(void); f32 *func_002412C0(s32 *); void func_002BDE38(f32 *, f32 *); void func_0017B990(f32 *, f32 *, f32 *, f32 *, s32); s32 func_0017BB80(void); void func_001119D0(f32 *, f32 *); f32 *func_0017BBB0(void); f32 *func_0017BBE0(void); void func_002BDDC0(f32 *, f32 *, f32 *); void func_002BDC48(f32 *, f32 *);
s32 func_001324B0(s32 flag, f32 *a, f32 *b, f32 *c, Ch_ *key) {
    s32 i;
    s32 v;
    Ch_ *ch;
    f32 v1[4];
    f32 v2[4];
    Wd *w;
    f32 *q;

    if (flag != 0) {
        for (i = 0; i < 0x20; i++) {
            if (D_004C1284[i].ch == key) {
                break;
            }
        }
        if (i == 0x20) {
            return 0;
        }
    } else {
        i = D_004C1280 - 1;
    }
    if (func_001849B0() == 0) {
        ch = D_0064FD94;
        if (ch->h10 >= 0x100 && ch->h10 < 0x212) {
            return 0;
        }
        return -1;
    }
    if (D_004C1284[i].ch != key) {
        return -1;
    }
    q = func_002412C0(&v);
    if (v == 1) {
        func_002BDE38(b, q);
        return 4;
    }
    if (i < 0) {
        return -1;
    }
    q = (f32 *)D_004C1284[i].w;
    if (q == 0) {
        func_0017B990(a, b, v1, c, 0);
        if (func_0017BB80()) {
            func_001119D0(v2, b);
            return 0;
        }
        func_002BDE38(a, func_0017BBB0());
        func_002BDE38(b, func_0017BBE0());
        return 5;
    }
    switch (D_004C1284[i].kind) {
    case 1:
        func_002BDE38(b, q);
        return 4;
    case 2:
        w = (Wd *)q;
        ch = D_004C1284[i].ch;
        func_002BDE38(a, w->p);
        func_002BDDC0(b, (f32 *)((s32)ch + 0x20), w->p);
        func_002BDC48(b, b);
        c[0] = 0.866f;
        c[1] = w->f10;
        c[2] = 1.2f * w->f14;
        return 5;
    case 3:
        w = (Wd *)q;
        func_002BDE38(a, w->p);
        func_002BDE38(b, w->q);
        c[0] = w->f10;
        c[1] = w->f18;
        c[2] = 1.2f * w->f1C;
        return 5;
    default:
        return -1;
    }
}
#else
s32 func_001324B0(s32 flag, s32 a, s32 b, s32 c, s32 key) {
    s32 i;
    s32 v;

    if (flag != 0) {
        for (i = 0; i < 0x20; i++) {
            v = D_004C1284[i * 4];
            if (v == key) {
                break;
            }
        }
        if (i == 0x20) {
            return -1;
        }
    } else {
        i = D_004C1280 - 1;
    }
    return func_00131FB0(i, a, b, c);
}
#endif
