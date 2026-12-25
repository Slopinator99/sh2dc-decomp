/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing */
typedef int s32; typedef unsigned int u32;
typedef struct Sd Sd; typedef struct Qd Qd; typedef struct { s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C, x30; Sd *x34; } Pkt;
struct Sd { s32 x0; s32 func; s32 buf, size; s32 cfunc; s32 cbuf; s32 x18; s32 x1C, x20, x24, x28, x2C, x30, x34; Sd *x38, *next; Qd *x40; }; struct Qd { s32 id, act; Sd *x8, *start, *end; };
void func_002AA000(s32);
void func_002AC120(Pkt *p) { Sd *s = p->x34; Qd *q = s->x40; if (q->start == 0) q->start = s; else q->end->next = s; q->end = s; { s32 a, b; a = p->x14; b = p->x1C; s->x20 = a; s->x1C = b; } s->x24 = p->x20; s->size = p->x24; s->x28 = p->x28; s->x2C = p->x2C; s->x30 = p->x30; s->x34 = p->x10; if (q->id >= 0 && q->act == 0) func_002AA000(q->id); }
