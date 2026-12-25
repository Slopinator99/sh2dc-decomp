/* CC: ee-gcc -O2 -G0 */
typedef int s32; typedef unsigned int u32;
typedef struct Sd Sd; typedef struct Qd Qd; typedef struct { s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C, x30; Sd *x34; } Pkt;
struct Sd { s32 x0; s32 func; s32 buf, size; s32 cfunc; s32 cbuf; s32 x18; s32 x1C, x20, x24, x28, x2C, x30, x34; Sd *x38, *next; Qd *x40; }; struct Qd { s32 id, act; Sd *x8, *start, *end; };
Pkt *func_002ABC00(s32);
void func_002AB758(u32, void *, s32, s32, s32, s32);
void func_002ABD28(Pkt *s, s32 x) { Pkt *m = func_002ABC00(x); { s32 a, b; a = s->x14; b = s->x1C; m->x14 = a; m->x1C = b; m->x20 = 0x8000000C; } func_002AB758(0x80000008, m, 0x40, s->x20, s->x24, s->x28); }
