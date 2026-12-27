/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; s32 dest; s32 cid; u32 opt; s32 rec; s32 pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; s32 x24; };
struct Sd { s32 x0; void *(*func)(s32, s32, s32); s32 buf; s32 size; void *(*cfunc)(); s32 cbuf; s32 x18; Cd *x1C; s32 x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { s32 src, dest, size, attr; } Dma;
Pkt *func_002ABC00(void *); Pkt *func_002ABB38(void *); Pkt *func_002ABC30(void *, s32); Sd *func_002ABEE0(s32, void *);
extern s32 D_01F1FB80[];
struct Ent { int a, b, c, d; }; extern struct Ent D_01F20CC0[]; extern int D_003B1240, D_003B1248; struct Ent *func_002AC930(void);
int func_002AE9B0(int x) { struct Ent *e; int r; 
#ifndef VERSION_2001
func_002ACE38(9);
if (D_003B1240 == 0) func_002ACF38();
func_002ACE68();
#endif
e = func_002AC930(); if (e == 0) return -19; r = func_002AE268(x, 9); if (r < 0) { func_002A9060(D_003B1248); e->b = 0; func_002A9040(D_003B1248); return r; } { func_002A9060(D_003B1248); e->a = r; r = e - D_01F20CC0; func_002A9040(D_003B1248); return r; } return r; }
