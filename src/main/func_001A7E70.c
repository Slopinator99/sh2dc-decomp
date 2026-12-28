/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
/* E01 CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); static inline void cpv(register f32 *d, register f32 *s) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER 
} } typedef struct { u16 h0; s16 h1; s16 h2; s16 h3; s16 h4[4]; } Hd; typedef struct { s32 a; s16 b; s16 n; s32 c; s32 d; } Nd; typedef struct { u16 x0; s16 x2; s8 x4; s8 x5; s16 x6; s32 p8[2]; f32 q10[4]; f32 q20[4]; f32 q30[2]; f32 f38; f32 f3C; s8 *x40; s8 *x44; } M; u64 func_002C1DF0(); f64 func_002A4470(f64); f32 func_002C11F8(u64); void func_002BDE48(void *, void *); 
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
#if !defined(VERSION_KR) && !(defined(VERSION_2001) && defined(VERSION_PAL))
static f64 tu_context(f64 a, f64 b) { return a + b; }
#endif
#pragma global_optimizer off
void func_001A7E70(M *m, s8 *dat, s32 un, s16 no, f32 *a, f32 *b, f32 *c) { s16 idx; s8 *p; Hd hd; Nd nd; Hd k; idx = -1; p = dat; m->x40 = dat; hd = *((Hd *) p); m->x0 = hd.h0; m->x2 = hd.h1; m->x4 = hd.h2; p += 0x10; while (hd.h2 != 0) { nd = *((Nd *) p); p += 0x10; idx++; p += 0x50; k = *((Hd *) p); if (((k.h1 == 3) || (k.h1 == 4)) || (k.h1 == 10)) { func_002BDE48(m->x44 + (idx * 0x70), p - 0x40); p += k.h3 * 16; } else { func_002BDE48(m->x44 + (idx * 0x70), p - 0x40); p += k.h3 * 16; nd.n--; while (nd.n != 0) { k = *((Hd *) p); p += k.h3 * 16; nd.n--; } } hd.h2--; } m->x6 = no; cpv(m->q10, a); cpv(m->q20, b); cpv(m->q30, c); m->q30[1] = func_002A4470(1.0f - (m->q30[0] * m->q30[0])); m->f38 = 5000.0f; }
