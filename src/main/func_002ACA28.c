/* CC: ee-gcc -O2 -G0 */
/* RODATA: 0x3CBA20 */
#include "version.h"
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


extern s32 D_003B124C, D_003B11C0_[], D_01F20880[], D_01F20890[]; s32 func_002AD100(void); Fl *func_002AC930(void);
#define ASYNC func_002A9060(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } func_002A9040(D_003B124C);
#define CALL2(fn, size) (func_002AC1B0(&D_01F20EC0, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { func_002ACE68(); return -1; }
#define FCHK if (!f || !f->x4) { func_002ACE68(); return -9; }


typedef char *va_list;
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - (8 - __builtin_args_info(2)) * 8
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define A4 A4x
typedef struct { u8 b[4]; } A4; typedef struct { u8 b[64]; } A64; typedef struct { u8 b[252]; } A252; typedef struct { u8 b[324]; } A324;
#define UNC(p) ((u32)(p) | 0x20000000)




extern volatile s32 D_003B11C0[];


typedef struct { s32 x0, x4; u8 *x8; s32 xC; } Rh; typedef struct { s32 n1, n2; u8 *d1, *d2; u8 b1[64], b2[64]; } Ra;  typedef struct { u8 h[4]; } X4; extern u8 D_01F20894[];
#define W(d, s) *(A4 *)&d = *(A4 *)UNC(s);
static __inline__ void ackp(s32 *p) { s32 i; s32 id = *p = -*p; for (i = 0; i < 32; i++) if (D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } }
static __inline__ void ackq(s32 *p) { s32 i; s32 id = *p; for (i = 0; i < 32; i++) if (D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack(s32 id) { s32 i; for (i = 0; i < 32; i++) if (D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } }
void * func_002984B8();
s32 func_002A9050();
static __inline__ void ack9(s64 id, s32 *p) { s32 i; *p = id; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack92(Rh *p, s64 id) { s32 i; p->x0 = id; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack93(s32 *p) { s32 i; s32 t = -*p; s64 id = t; *p = t; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
static __inline__ void ack94(Rh *p) { s32 i; s32 t = -p->x0; s64 id = t; p->x0 = t; for (i = 0; i < 32; i++) if (id == D_003B11C0[i]) { D_003B11C0[i] = -1; break; } }
void func_002ACA28(void) { Rh h; struct { u8 *d; s32 n; } r; s32 i; W(h.x0, (u8 *)D_01F20880) W(h.x4, (u8 *)D_01F20880 + 4) W(h.x8, (u8 *)D_01F20880 + 8) W(h.xC, (u8 *)D_01F20880 + 12) 
#ifndef VERSION_2001
if (h.x0 >= 0)
#endif
func_002984B8(h.x8, UNC((u8 *)D_01F20880 + 16), h.xC); switch (h.x4) { case 2: { Ra *a = (Ra *)UNC(D_01F20894); u8 *d; if (a->n1 > 0) { d = a->d1; for (i = 0; i < a->n1; i++) d[i] = a->b1[i]; } if (a->n2 > 0) { d = a->d2; for (i = 0; i < a->n2; i++) d[i] = a->b2[i]; } break; } case 11: W(r.d, D_01F20894) *(A324 *)r.d = *(A324 *)UNC(D_01F20894 + 4); break; case 12: W(r.d, D_01F20894) *(A64 *)r.d = *(A64 *)UNC(4 + D_01F20894); break; case 23: case 25: case 26: W(r.d, D_01F20894) W(r.n, D_01F20894 + 4) { u32 k = r.n; if (k > 0x400) { r.n = 0x400; k = 0x400; } func_002984B8(r.d, UNC(8 + D_01F20894), k); } break; } if (h.x0 < 0) { { s32 v; s64 w; s32 t = -h.x0; s64 id = t; h.x0 = t; for (i = 0; i < 32; i++) { if (*(s32 *)&D_003B11C0[i] == id) { D_003B11C0[i] = -1; break; } } } } else func_002A9050(h.x0); }
