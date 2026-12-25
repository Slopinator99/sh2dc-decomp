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


extern s32 D_01F1E1E0; extern s32 func_002A93F0(); extern s32 func_002A93E0();
void func_002AB8C0();
s32 func_002AB5E0(u32 cid, s32 mode, Pkt *p, s32 size, u32 src, u32 dst, s32 dsize) { Dma d[2]; s32 n; if ((u32)(size - 16) > 0x60) return 0; n = 0;
 if (dsize > 0) { d[0].src = src; n = 1; p->dsize = dsize; d[0].dest = dst; p->dest = dst; d[0].size = dsize; d[0].attr = 0; if (4 & mode) func_002AB8C0(src, dsize); } else { p->dest = 0; p->dsize = 0; }
 d[n].src = (s32)p; d[n].dest = D_01F1E1E0; p->psize = size; d[n].size = size; d[n].attr = 0x44; p->cid = cid; func_002AB8C0(p, size); n++; if (mode & 1) return func_002A93F0(d, n); return func_002A93E0(d, n); }
