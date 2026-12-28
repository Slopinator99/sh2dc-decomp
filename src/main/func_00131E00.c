/* CFLAGS: -O2,p */
#include "version.h"
/* One file: func_00131E00 is static, and func_00131E30 keeps values in argument registers across the calls to it. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { s32 p; s32 a; s16 s; u8 b, c; f32 f; } Ls;
extern struct { s32 n; Ls l[32]; } D_004C1280; extern s8 *D_0064FD94; extern u8 D_0123626C; s32 func_002412C0(s32 *);
typedef struct { union { s16 h; s32 w; } x0; s32 x4; f32 x8; s32 xC[4]; s32 x1C; } Src;
#ifdef VERSION_2001
/* 2001: every sound without a known kind goes to the last case */
void func_00131E30(Src *s) {
    s32 v;
    s32 r;
    s32 n;

    r = func_002412C0(&v);
    n = D_004C1280.n;
    if (n < 32 && *(s16 *)(D_0064FD94 + 0x10) != 0x202) {
        if (r == 0 || v == 4) {
            D_004C1280.l[n].p = (s32)D_0064FD94;
            D_004C1280.l[n].a = s->x1C;
            D_004C1280.l[n].s = s->x0.h;
            D_004C1280.l[n].f = s->x8;
            D_004C1280.l[n].c = 0;
        } else {
            D_004C1280.l[n].s = v;
            D_004C1280.l[n].p = (s32)D_0064FD94;
            D_004C1280.l[n].a = r;
            D_004C1280.l[n].f = 1.0f;
            D_004C1280.l[n].c = 1;
        }
        D_004C1280.n++;
    }
}
#else
static void func_00131E00(s32 a, Ls *p, s32 s, f32 f, s8 c) {
    p->p = (s32)D_0064FD94;
    p->a = a;
    p->s = s;
    p->f = f;
    p->c = c;
}
void func_00131E30(Src *s) {
    s32 v;
    s32 r;
    s32 n;

    r = func_002412C0(&v);
    n = D_004C1280.n;
    if (n < 32 && *(s16 *)(D_0064FD94 + 0x10) != 0x202) {
        if (r == 0 || v == 4) {
            D_004C1280.l[n].p = (s32)D_0064FD94;
            D_004C1280.l[n].a = s->x1C;
            D_004C1280.l[n].s = s->x0.h;
            D_004C1280.l[n].f = s->x8;
            D_004C1280.l[n].c = 0;
        } else if (s && D_0123626C == 1) {
            func_00131E00((s32)s, &D_004C1280.l[n], s->x0.w, s->x8, 0);
        } else {
            func_00131E00(r, &D_004C1280.l[n], v, 1.0f, 1);
        }
        D_004C1280.l[n].b = 0;
        D_004C1280.n++;
    }
}
#endif
