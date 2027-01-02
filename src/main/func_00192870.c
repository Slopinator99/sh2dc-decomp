/* CFLAGS: -O2,p --tu-context */
/* shadowSetPartLight: a name of ours, the original name is not known */
/* KR CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
typedef struct { s16 h0, h1; s8 b4, b5; s16 h3, h4[4]; } Hd;
typedef struct { void *scp; s16 kind; s16 id; s8 obj_num; s8 x9; s16 xA; s16 light_kind; s16 xE; f32 q10[4]; f32 q20[4]; f32 q30[2]; f32 f38; f32 f3C; s8 p40[0x40]; Hd *raw_data; } S; f64 sqrt(f64);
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
void shadowSetPartLight(S *s, void *a, Hd *h, s16 c, s16 d, s16 e, f32 *f, f32 *g, f32 *k) { Hd t; s->scp = a; s->raw_data = h; t = *h; s->kind = c; s->id = d; s->obj_num = t.b4; s->xA = 1; s->light_kind = e; cpv(s->q10, f); cpv(s->q20, g); cpw(k, s->q30); s->q30[1] = sqrt(1.0f - s->q30[0] * s->q30[0]); s->f38 = 5000.0f; }
