/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; void *dest; s32 cid; u32 opt; s32 rec; Pkt *pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; Sd *x24; };
struct Sd { s32 x0; void *(*func)(s32, void *, s32); void *buf; s32 size; void *(*cfunc)(); void *cbuf; s32 x18; Cd *x1C; Pkt *x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { void *src, *dest; s32 size, attr; } Dma;
Pkt *func_002ABC00(void *); Pkt *func_002ABB38(void *); Pkt *func_002ABC30(void *, s32); Sd *func_002ABEE0(s32, void *);
extern s32 D_01F1FB80[];
struct Q; struct T { int x0, x4, x8, pad0C, x10, x14; int pad[8]; struct T *next; struct T *x3C; struct Q *q; }; struct Q { int pad[2]; struct T *head; };
void func_002AC478(struct T *t, int a, int b, int c, int d, int e, struct Q *q) { struct T *p; func_002B1AE0();
 t->x3C = 0; t->next = 0; t->x0 = a; t->x4 = b; t->x8 = c; t->x10 = d; t->x14 = e; t->q = q;
 if (q->head == 0) q->head = t; else { p = q->head; while (p->next) p = p->next; p->next = t; } func_002B1B28(); }
