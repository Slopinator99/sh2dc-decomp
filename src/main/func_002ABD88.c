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
s32 func_002ABD88(Cd *c, s32 src, s32 dst, s32 size, s32 mode) { Sema s; Pkt *p = func_002ABB38(D_01F1FB80); if (p == 0) return -1;
 c->x0 = p; c->x4 = p->rpcid; p->x20 = src; p->x24 = dst; p->x28 = size; p->pkt = (s32)p; p->cd = c;
 if (!(mode & 1)) {  s.max = 1; s.init = 0; c->sema = func_002A9020(&s); if (c->sema < 0) { func_002ABBE0(p); return -3; }
 if (func_002AB718(0x8000000C, p, 64, 0, 0, 0) == 0) { func_002ABBE0(p); func_002A9030(c->sema); return -2; }
 func_002A9060(c->sema); func_002A9030(c->sema); return 0; }
 c->sema = -1; if (func_002AB718(0x8000000C, p, 64, 0, 0, 0) == 0) { func_002ABBE0(p); return -2; } return 0; }
