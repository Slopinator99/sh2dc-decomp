/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
#include "version.h"
typedef float f32; typedef double f64; typedef int s32; typedef short s16; typedef signed char s8; typedef struct { s16 h0, h1; s8 b4, b5; s16 h3, h4[4]; } Hd;
typedef struct { void *x0; s16 x4; s16 x6; s8 x8; s8 x9; s16 xA; s16 xC; s16 xE; f32 q10[4]; f32 q20[4]; f32 q30[2]; f32 f38; f32 f3C; s8 p40[0x40]; Hd *x80; } S; f64 func_002A4470(f64);
static inline void cpv(register f32 *d, register f32 *s) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER
} }
static inline void cpw(register f32 *s, register f32 *d) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER
} }

#ifndef VERSION_KR
static double tu_context(double a, double b) { return a + b; }
#endif
void func_00192870(S *s, void *a, Hd *h, s16 c, s16 d, s16 e, f32 *f, f32 *g, f32 *k) { Hd t; s->x0 = a; s->x80 = h; t = *h; s->x4 = c; s->x6 = d; s->x8 = t.b4; s->xA = 1; s->xC = e; cpv(s->q10, f); cpv(s->q20, g); cpw(k, s->q30); s->q30[1] = func_002A4470(1.0f - s->q30[0] * s->q30[0]); s->f38 = 5000.0f; }
