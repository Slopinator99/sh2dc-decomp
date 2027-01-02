/* CC: ee-gcc -O2 -G8 --as296 --orig-cnops */
/* sd3dMixPort: a name of ours, the original name is not known */
#include "types.h"

/* */
typedef struct { s32 x0, x4, x8; u32 xC; } Buf; typedef struct { s32 x0, x4, x8, xC; u32 x10, x14; s32 x18, x1C; } Mx; typedef struct { s32 x0; f32 x4, x8; } Fx; typedef struct { f32 x, y, z; } V3;
typedef struct { s32 x0; s32 x4; u32 x8; u32 xC; s32 x10, x14, x18; } Wk; typedef struct { u8 p[0x80]; u8 x80[0x10]; void *x90, *x94; s32 x98, x9C; s16 *xA0, *xA4; s32 xA8, xAC; s32 xB0; s32 xB4, xB8, xBC; void *xC0; f32 xC4, xC8; s32 xCC; u8 xD0[0x10]; f32 xE0; s16 *xE4, *xE8, *xEC; s32 pF0[4]; Wk w; } Vc;
typedef struct { s32 x0, x4; s32 x8; f32 xC; f32 x10; f32 x14, x18; V3 *x1C; } Pm;
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E0;
extern s16 *D_003FF5E8[2], *D_003FF5F0[2], *D_003FF5F8[2]; extern Buf *D_003FF600[2]; extern Mx D_011F5C30;
extern Vc *D_011F5830[2][32]; extern Wk *D_011F5730[2][32]; extern Buf *D_011F5930[2][32]; extern Pm *D_011F5A30[2][32]; extern Fx *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_00387170[]; extern s16 D_0037E970[][91][2][64], D_00384470[][91][2][64];
void sd3dClearSamples(s32, s32); void sd3dClear128(Vc *); void bzero(void *, s32); void sd3dMixStereo(Mx *); void sd3dMixStereoSum(Mx *); s32 sd3dAdvanceBuffer(Buf *, s32); s32 malloc(s32);

void sd3dInterpolateGain(Vc *); void sd3dFilterMixStart(Vc *); void sd3dReadSamples(s32, Buf *, Wk *); s32 sd3dCheckSourceStop(s32 *, Buf *, Pm *, Wk *, Vc *, s32);
void sd3dClearHistory(s32); void sd3dFilterStart(Vc *);
void sd3dClearHistory(s32); void sd3dFilterStart(Vc *);
extern const f32 D_003FF500, D_003FF504, D_003FF508, D_003FF50C, D_003FF510; extern u8 D_00381670[];
f32 atan2f(f32, f32); f32 func_002A4EF0(f32); u32 fptoui(f32); s32 sd3dMix3dSource(s32 *, Buf *, Buf *, Pm *, Wk *, Vc *, s32, s32); s32 sd3dMix3dSourceSum(s32 *, Buf *, Buf *, Pm *, Wk *, Vc *, s32, s32);
s32 sd3dMixBuffer(Buf *, Buf *, Fx *, s32, s32); s32 sd3dMixBufferSum(Buf *, Buf *, Fx *, s32, s32); void sd3dSumStereo(s32, s16 *, s16 *, s16 *, Buf *); void sd3dCopyStereo(s32, Buf *);
static __inline__ f32 sqrtf_(f32 x) { f32 r; __asm__("nop; nop; sqrt.s %0, %1" : "=f"(r) : "f"(x)); if (r != r) r = func_002A4EF0(x); return r; }
s32 sd3dMixPort(s32 port, s32 n) { s32 i; s32 seen; s32 nm = 0; s16 *cur, *start, *end; s32 any = 0; Buf *out = D_003FF600[port]; s32 pos; u32 flags; if (!(out->xC & 3)) return 0;
 if (out->x8 >= out->x4) { out->x8 = 0; if ((out->xC & 3) == 1) { out->xC &= 0xFFFFFFFC; return 0; } } pos = out->x8; flags = out->xC;
 cur = D_003FF5E8[port]; start = D_003FF5F0[port]; end = D_003FF5F8[port];
 if (cur + n < end) sd3dClearSamples(n, (s32)cur); else { i = end - cur; sd3dClearSamples(i, (s32)cur); sd3dClearSamples(n - i, (s32)start); }
 for (seen = 0, i = 0; i < 32 && seen != D_003FF5D8[port]; i++) {
  Buf *b = D_011F5930[port][i]; if (b != 0) { Pm *p; Fx *fx; seen++; p = D_011F5A30[port][i];
  if (p == 0) { fx = D_011F5B30[port][i]; if (fx != 0) goto effect; continue; }
  { Vc *v = D_011F5830[port][i]; Wk *w = D_011F5730[port][i]; s32 *st = &D_00389F70[port][i];
   v->xE4 = cur; if (b->x8 >= b->x4) b->x8 = 0;
   if (!(b->xC & 3)) { if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; *st = 1; v->xC4 = 0.0f; v->xC8 = 0.0f; } continue; }
   { s32 az, el; *st = 0; out->x8 = pos; out->xC = flags; if (p->x8 & 4) any++; 
   if (p->x8 & 1) { if (p->x1C->x == 0.0f && p->x1C->y == 0.0f && p->x1C->z == 0.0f) { v->xA4 = v->xA0 = (s16 *)D_00387170; goto vol; }
    if (p->x1C->x == 0.0f) el = 0; else el = (s32)(atan2f(-p->x1C->y, __builtin_fabsf(p->x1C->x)) * 0.0f + 0.0f); if (p->x1C->z == 0.0f) az = 45; else az = (s32)(atan2f(sqrtf_(p->x1C->x * p->x1C->x + p->x1C->y * p->x1C->y), p->x1C->z) * D_003FF510 + 0.5f); if (p->x1C->x > 0.0f) az = -az; }
   else { el = 0; az = ((p->x4 << 14) + 0x4000) >> 15; }
   if (el < 0) el = 0; else if (el > 0) el = 0;
   if (az < -90) az = -90; else if (az > 90) az = 90;
   if (az > 0) { v->xA0 = D_00384470[el][az][0]; v->xA4 = D_00384470[el][az][1]; } else { v->xA4 = D_00384470[el][-az][0]; v->xA0 = D_00384470[el][-az][1]; } }
  vol: v->x9C = 0x40; v->xA8 = (s32)(p->xC * 16384.0f); if (v->xA8 > 0x4000) v->xA8 = 0x4000; else if (v->xA8 < 0) v->xA8 = 0;
   v->xE0 = p->x18 * D_003FF504 + D_003FF508; if (v->xE0 > D_003FF508) v->xE0 = D_003FF508; else if (v->xE0 < D_003FF50C) v->xE0 = D_003FF50C;
   w->x8 = fptoui(p->x14 * 2048.0f); if (w->x8 < 0x200) w->x8 = 0x200; else if (w->x8 > 0x2000) w->x8 = 0x2000;
   w->xC = b->x8; w->x10 = 0; sd3dMix3dSourceSum(st, out, b, p, w, v, n, nm); nm++; continue; }
  effect: { if (b->x8 >= b->x4) b->x8 = 0; if (b->xC & 3) { out->x8 = pos; out->xC = flags; sd3dMixBufferSum(out, b, fx, n, nm); nm++; } } } }
 out->x8 = pos; out->xC = flags; if (any) sd3dSumStereo(n, cur, start, end, out); else if (nm) sd3dCopyStereo(n, out);
 D_003FF5E8[port] += n; if (D_003FF5E8[port] >= end) D_003FF5E8[port] -= end - start;
 out->x8 = pos; out->xC = flags; return sd3dAdvanceBuffer(out, n); }
