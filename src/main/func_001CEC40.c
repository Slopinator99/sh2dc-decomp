/* CFLAGS: -O2,p --tu-context */
/* titleLerpColor: a name of ours, the original name is not known */
/* KR CFLAGS: -O2,p */
/* PAL CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
f32 shSinF(f32); s32 fptosi(f32);
static inline s32 lp(s32 a, s32 d, f32 r) { return a + r * d; }
static inline s32 lp2(s32 *a, s32 *d, f32 r) { return *a + r * *d; }
static inline s32 lp3(f32 a, f32 d, f32 r) { return a + r * d; }
static inline f32 lp4(s32 a, s32 d, f32 r) { return a + r * d; }
static inline s32 sub(s32 *d, s32 *b, s32 *a) { *d = *b - *a; return *d; }

#if !defined(VERSION_PAL) && !defined(VERSION_KR)
static double tu_context(double a, double b) { return a + b; }
#endif
void titleLerpColor(s32 *out, s32 *a, s32 *b, f32 t, f32 total, f32 freq) { s32 d[4]; s32 i; f32 r; r = shSinF(3.1415927f * (freq * (t / total))); for (i = 0; i < 4; i++) { d[i] = b[i] - a[i]; out[i] = lp2(&a[i], &d[i], r); } }
