/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; s32 dest; s32 cid; u32 opt; s32 rec; s32 pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; s32 x24; };
struct Sd { s32 x0; void *(*func)(s32, s32, s32); s32 buf; s32 size; void *(*cfunc)(); s32 cbuf; s32 x18; Cd *x1C; s32 x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { s32 src, dest, size, attr; } Dma;
Pkt *func_002ABC00(void *); Pkt *func_002ABB38(void *); Pkt *func_002ABC30(void *, s32); Sd *func_002ABEE0(s32, void *);
extern s32 D_01F1FB80[];


typedef struct { void (*f)(void *, void *); void *arg; } Hd; typedef struct { void *x0, *x4; s32 x8; Hd *xC; s32 x10; Hd *x14; s32 x18; } Cm; typedef u32 T __attribute__((mode(TI))); extern Cm D_01F1E1D8;
static __inline__ void call(void *b, Hd *t, s32 n) { if (t[n].f) t[n].f(b, t[n].arg); }
static __inline__ void callb(Hd *t, s32 n, void *b) { Hd *h = t + n; void (*f)(void *, void *) = h->f; if (f) f(b, h->arg); }
static __inline__ void callh(Hd *h, void *b) { void (*f)(void *, void *) = h->f; if (f) f(b, h->arg); }
static __inline__ void ck(void *b, Hd *t, s32 n) { void (*f)(void *, void *) = t[n].f; void *a; if (f) { a = t[n].arg; f(b, a); } }
typedef struct { s32 f; void *arg; } Hi;
s32 func_002AB798(void) { void (*f)(void *, void *);  T b[7]; s32 i, n; T *s, *d; u8 *p; Cm *c = &D_01F1E1D8; func_002B1B28(); p = c->x0; n = *(volatile u8 *)p; if (n == 0) return 0; n = (n + 15) / 16; *(volatile u8 *)p = 0; s = (T *)p; for (i = 0; i < n; i++) b[i] = *s++; func_002A9410(); if (((volatile s32 *)b)[2] < 0) { n = ((volatile s32 *)b)[2] & 0x7FFFFFFF; if (n < c->x10) { Hd *h = (Hd *)(n * 8 + (u32)c->xC); f = h->f; if (f) f(b, h->arg); } } else { n = ((volatile s32 *)b)[2]; if (n < c->x18) { Hd *h = (Hd *)(n * 8 + (u32)c->x14); f = h->f; if (f) f(b, h->arg); } } __asm__ volatile("sync\n\tei"); return 0; }
