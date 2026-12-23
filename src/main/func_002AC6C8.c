/* CC: ee-gcc -O2 -G0 */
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
void func_002AC6C8(Sd *s) { Dma d[2]; s32 n, i, size; Pkt *p; void *r; size = 0; r = s->func(s->x24, s->buf, s->size); if (r) size = s->x2C;
 if (s->size > 0) func_002AB8C0(s->buf, s->size); if (size > 0) func_002AB8C0(r, size); func_002B1AE0();
 if (s->x34 & 4) p = func_002ABC30(D_01F1FB80, (u32)s->x34 >> 16); else p = func_002ABC00(D_01F1FB80); func_002B1B28(); p->x20 = 0x8000000A; p->cd = s->x1C;
 if (s->x30) { while (func_002AB718(0x80000008, p, 64, r, s->x28, size) == 0) ; } else { p->rpcid = 0; p->rec = 0; n = 0; if (size > 0) { d[0].src = (s32)r; d[0].dest = s->x28; d[0].size = size; d[0].attr = 0; n = 1; }
 d[n].src = (s32)p; d[n].dest = s->x20; d[n].size = 64; d[n].attr = 0; n++; { s32 q; do { q = func_002A93E0(d, n); if (q == 0) { s32 j = 0x100000; while (--j != -1) ; } } while (q == 0); } } }
