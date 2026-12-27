/* CC: ee-gcc -O2 -G0 */
#include "version.h"
#define COMMA ,
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Cd; extern Cd D_01F20EC0; extern s32 D_003B1240, D_003B1248, D_01F20840[]; typedef struct { s32 x0, x4, x8, xC, x10, x14; } Sm; typedef struct { s32 x0, x4, x8, xC; } Fl; Fl *func_002AC9B8(s32); extern Fl D_01F20CC0[32];
typedef struct { s32 sem; s32 *res; s32 n; } Hd;
#define INIT if (!D_003B1240) func_002ACF38();
#define SEMA s.x4 = 1; s.x8 = 0; s.x14 = 0; sem = func_002A9020(&s);
#define SET p->h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define CALL(fn, size) (func_002AC1B0(&D_01F20EC0, fn, 0, &D_01F1FC00, size, D_01F20840, 4, 0, 0) < 0)
#define FAIL(D, e) { D(sem); func_002ACE68(); return e; }
#define END(e) r = *(s32 *)((u32)D_01F20840 | 0x20000000); func_002ACE68(); if (r == 0) { func_002A9030(sem); return e; } func_002A9060(sem); func_002A9030(sem);
#define CP(d, s) for (i = 0; i < 0x400; i++) if ((d[i] = s[i]) == 0) break;
#define VARS Pk *p = &D_01F1FC00; Sm s; s32 ret; s32 sem, r;


#define SETD D_01F1FC00.h.sem = sem; p->h.res = &ret; p->h.n = 4;

typedef struct { u8 b[4]; } A4; extern s32 D_01F20F40x, D_01F20F00[], D_01F20EF0[], D_01F1FBC0, D_01F20880[]; extern A4 D_01F20EE8; void func_002ACA28(void); s32 func_002ACF08(void);
void * func_002AC8D0();
s32 func_002ABFE0();
s32 func_002AB588();
s64 func_002B1AE0();
s64 func_002AB970();
void func_002B1B28();
void * func_002A9040();

typedef struct { void *a; s32 b; } Q2; extern Q2 D_01F20F40;
s32 func_002ACF38(void) { s32 n; Fl *f; V2001(Q2 *q = &D_01F20F40;, s32 arg[1];) func_002AB970(0); V2001(D_01F20F40.a = 0; q->b = 0;, ) func_002B1AE0(); func_002AB588(0x80000011, func_002ACA28, V2001(D_01F20F00, D_01F20EF0)); V2001(func_002AB588(0x80000013 COMMA func_002ACF08 COMMA q);, ) func_002B1B28(); for (;;) { if (func_002ABFE0(&D_01F20EC0, 0x80000001, 0) < 0) return -1; if (D_01F20EC0.x24) break; n = 0x100000; do ; while (--n != -1); } func_002AC8D0(); func_002A9060(D_003B1248); for (f = D_01F20CC0; f < &D_01F20CC0[32]; f++) f->x4 = 0; func_002A9040(D_003B1248); V2001(D_01F1FBC0, arg[0]) = (s32)D_01F20880; if (func_002AC1B0(&D_01F20EC0, 0xFF, 0, V2001(&D_01F1FBC0, arg), 4, D_01F20840, 4, 0, 0) < 0) return 0xFFFEFFFF; D_01F20EE8 = *(A4 *)((u32)D_01F20840 | 0x20000000); D_003B1240 = 1; return 0; }
