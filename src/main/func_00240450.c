/* CC: ee-gcc -O2 -G8 --as296 --orig-cnops */
/* sd3dMixPort: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
#include "sound/sd3d_types.h"

/* */
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E0;
extern s16 *D_003FF5E8[2], *D_003FF5F0[2], *D_003FF5F8[2]; extern Sd3dBuffer *D_003FF600[2]; extern Sd3dMix D_011F5C30;
extern Sd3dVoice *D_011F5830[2][32]; extern Sd3dWork *D_011F5730[2][32]; extern Sd3dBuffer *D_011F5930[2][32]; extern Sd3dParam *D_011F5A30[2][32]; extern Sd3dEffect *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_00387170[]; extern s16 D_0037E970[][91][2][64], D_00384470[][91][2][64];
void sd3dClearSamples(s32, s32); void sd3dClear128(Sd3dVoice *); void bzero(void *, s32); void sd3dMixStereo(Sd3dMix *); void sd3dMixStereoSum(Sd3dMix *); s32 sd3dAdvanceBuffer(Sd3dBuffer *, s32); s32 malloc(s32);

void sd3dInterpolateGain(Sd3dVoice *); void sd3dFilterMixStart(Sd3dVoice *); void sd3dReadSamples(s32, Sd3dBuffer *, Sd3dWork *); s32 sd3dCheckSourceStop(s32 *, Sd3dBuffer *, Sd3dParam *, Sd3dWork *, Sd3dVoice *, s32);
void sd3dClearHistory(s32); void sd3dFilterStart(Sd3dVoice *);
void sd3dClearHistory(s32); void sd3dFilterStart(Sd3dVoice *);
extern const f32 D_003FF500, D_003FF504, D_003FF508, D_003FF50C, D_003FF510; extern u8 D_00381670[];
f32 atan2f(f32, f32); f32 func_002A4EF0(f32); u32 fptoui(f32); s32 sd3dMix3dSource(s32 *, Sd3dBuffer *, Sd3dBuffer *, Sd3dParam *, Sd3dWork *, Sd3dVoice *, s32, s32); s32 sd3dMix3dSourceSum(s32 *, Sd3dBuffer *, Sd3dBuffer *, Sd3dParam *, Sd3dWork *, Sd3dVoice *, s32, s32);
s32 sd3dMixBuffer(Sd3dBuffer *, Sd3dBuffer *, Sd3dEffect *, s32, s32); s32 sd3dMixBufferSum(Sd3dBuffer *, Sd3dBuffer *, Sd3dEffect *, s32, s32); void sd3dSumStereo(s32, s16 *, s16 *, s16 *, Sd3dBuffer *); void sd3dCopyStereo(s32, Sd3dBuffer *);
static __inline__ f32 sqrtf_(f32 x) { f32 r; __asm__("nop; nop; sqrt.s %0, %1" : "=f"(r) : "f"(x)); if (r != r) r = func_002A4EF0(x); return r; }
s32 sd3dMixPort(s32 port, s32 n) { s32 i; s32 seen; s32 nm = 0; s16 *cur, *start, *end; s32 any = 0; Sd3dBuffer *out = D_003FF600[port]; s32 pos; u32 flags; if (!(out->flags & 3)) return 0;
 if (out->pos >= out->length) { out->pos = 0; if ((out->flags & 3) == 1) { out->flags &= 0xFFFFFFFC; return 0; } } pos = out->pos; flags = out->flags;
 cur = D_003FF5E8[port]; start = D_003FF5F0[port]; end = D_003FF5F8[port];
 if (cur + n < end) sd3dClearSamples(n, (s32)cur); else { i = end - cur; sd3dClearSamples(i, (s32)cur); sd3dClearSamples(n - i, (s32)start); }
 for (seen = 0, i = 0; i < 32 && seen != D_003FF5D8[port]; i++) {
  Sd3dBuffer *b = D_011F5930[port][i]; if (b != 0) { Sd3dParam *p; Sd3dEffect *fx; seen++; p = D_011F5A30[port][i];
  if (p == 0) { fx = D_011F5B30[port][i]; if (fx != 0) goto effect; continue; }
  { Sd3dVoice *v = D_011F5830[port][i]; Sd3dWork *w = D_011F5730[port][i]; s32 *st = &D_00389F70[port][i];
   (*(s16 * *)&v->xE4) = cur; if (b->pos >= b->length) b->pos = 0;
   if (!(b->flags & 3)) { if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; *st = 1; (*(f32 *)&v->xC4) = 0.0f; (*(f32 *)&v->xC8) = 0.0f; } continue; }
   { s32 az, el; *st = 0; out->pos = pos; out->flags = flags; if (p->flags & 4) any++; 
   if (p->flags & 1) { if (p->dir->x == 0.0f && p->dir->y == 0.0f && p->dir->z == 0.0f) { v->xA4 = v->xA0 = (s16 *)D_00387170; goto vol; }
    if (p->dir->x == 0.0f) el = 0; else el = (s32)(atan2f(-p->dir->y, __builtin_fabsf(p->dir->x)) * 0.0f + 0.0f); if (p->dir->z == 0.0f) az = 45; else az = (s32)(atan2f(sqrtf_(p->dir->x * p->dir->x + p->dir->y * p->dir->y), p->dir->z) * D_003FF510 + 0.5f); if (p->dir->x > 0.0f) az = -az; }
   else { el = 0; az = ((p->angle << 14) + 0x4000) >> 15; }
   if (el < 0) el = 0; else if (el > 0) el = 0;
   if (az < -90) az = -90; else if (az > 90) az = 90;
   if (az > 0) { v->xA0 = D_00384470[el][az][0]; v->xA4 = D_00384470[el][az][1]; } else { v->xA4 = D_00384470[el][-az][0]; v->xA0 = D_00384470[el][-az][1]; } }
  vol: v->x9C = 0x40; v->gain = (s32)(p->gain * 16384.0f); if (v->gain > 0x4000) v->gain = 0x4000; else if (v->gain < 0) v->gain = 0;
   v->xE0 = p->x18 * D_003FF504 + D_003FF508; if (v->xE0 > D_003FF508) v->xE0 = D_003FF508; else if (v->xE0 < D_003FF50C) v->xE0 = D_003FF50C;
   w->pitch = fptoui(p->pitch * 2048.0f); if (w->pitch < 0x200) w->pitch = 0x200; else if (w->pitch > 0x2000) w->pitch = 0x2000;
   w->pos = b->pos; w->stopped = 0; sd3dMix3dSourceSum(st, out, b, p, w, v, n, nm); nm++; continue; }
  effect: { if (b->pos >= b->length) b->pos = 0; if (b->flags & 3) { out->pos = pos; out->flags = flags; sd3dMixBufferSum(out, b, fx, n, nm); nm++; } } } }
 out->pos = pos; out->flags = flags; if (any) sd3dSumStereo(n, cur, start, end, out); else if (nm) sd3dCopyStereo(n, out);
 D_003FF5E8[port] += n; if (D_003FF5E8[port] >= end) D_003FF5E8[port] -= end - start;
 out->pos = pos; out->flags = flags; return sd3dAdvanceBuffer(out, n); }
