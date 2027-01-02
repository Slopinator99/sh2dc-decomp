/* CC: ee-gcc -O2 -G8 --as296 --orig-cnops */
/* sd3dMix3dSourceSum: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
#include "sound/sd3d_types.h"

/* */
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E8[2], D_003FF5F0[2], D_003FF5F8[2]; extern Sd3dBuffer *D_003FF600[2]; extern Sd3dMix D_011F5C30;
extern Sd3dVoice *D_011F5830[2][32]; extern Sd3dWork *D_011F5730[2][32]; extern Sd3dBuffer *D_011F5930[2][32]; extern Sd3dParam *D_011F5A30[2][32]; extern Sd3dEffect *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_0037E970[], D_0037E9F0[], D_00384470[], D_003844F0[], D_00387170[];
void sd3dClearSamples(s32, s32); void sd3dClear128(Sd3dVoice *); void bzero(void *, s32); void sd3dMixStereo(Sd3dMix *); void sd3dMixStereoSum(Sd3dMix *); s32 sd3dAdvanceBuffer(Sd3dBuffer *, s32); s32 malloc(s32);

void sd3dInterpolateGain(Sd3dVoice *); void sd3dFilterMixStart(Sd3dVoice *); void sd3dReadSamples(s32, Sd3dBuffer *, Sd3dWork *); s32 sd3dCheckSourceStop(s32 *, Sd3dBuffer *, Sd3dParam *, Sd3dWork *, Sd3dVoice *, s32);
void sd3dClearHistory(s32); void sd3dFilterStart(Sd3dVoice *);
void sd3dClearHistory(s32); void sd3dFilterStart(Sd3dVoice *);
s32 sd3dMix3dSourceSum(s32 *st, Sd3dBuffer *out, Sd3dBuffer *b, Sd3dParam *p, Sd3dWork *w, Sd3dVoice *v, s32 n, s32 mode) { /*<*/s32 i; s32 left; s32 step; s32 cnt;/*>*/
 v->pB4[2] = 0; if (mode != 0) v->pB4[2] = 1; cnt = n >> 8;
 { s32 x = out->x8; s32 q = out->x0 + (x >> 8) * 0x400 + (x & 0xFF) * 2; v->pB4[0] = q; v->pB4[1] = q + 0x200; }
 if (!(p->x10 >= 0.0f && p->x10 >= p->xC)) { switch (p->x8 & 6) { case 0: default: { if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; (*(f32 *)&v->xC4) = 0.0f; (*(f32 *)&v->xC8) = 0.0f; *st = 1; }
for (i = 0; i < cnt; i++) { if (!(b->xC & 3) || !(out->xC & 3)) { if (mode == 0) sd3dClearSamples((cnt - i) << 9, v->pB4[0]); break; } { s32 x = b->x8; s32 z = b->x4; left = z - x; v->xB0 = (void *)(b->x0 + x * 2); } if (left >= 0x100) { v->xAC = 0x100; sd3dInterpolateGain(v); v->pB4[0] += 0x400; v->pB4[1] += 0x400; } else { v->xAC = left; sd3dInterpolateGain(v); v->pB4[0] += v->xAC * 2; v->pB4[1] += v->xAC * 2; v->xAC = 0x100 - left; if (mode == 0 && (b->xC & 3) == 1) { sd3dClearSamples(v->xAC, v->pB4[0]); sd3dClearSamples(v->xAC, v->pB4[1]); } else { v->xB0 = (void *)b->x0; sd3dInterpolateGain(v); } { s32 t = v->xAC * 2 + 0x200; v->pB4[0] += t; v->pB4[1] += t; } } sd3dCheckSourceStop(st, b, p, w, v, 0x100); /*<*/sd3dAdvanceBuffer(out, 0x100); /*>*/ } return 0; }
 case 2: { if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; (*(f32 *)&v->xC4) = 0.0f; (*(f32 *)&v->xC8) = 0.0f; *st = 1; }
for (i = 0; i < cnt; i++) { if (w->x10 != 0 || !(out->xC & 3)) { if (mode == 0) sd3dClearSamples((cnt - i) << 9, v->pB4[0]); break; } sd3dReadSamples(0x100, b, w); sd3dInterpolateGain(v); v->pB4[0] += 0x400; v->pB4[1] += 0x400; sd3dCheckSourceStop(st, b, p, w, v, 0x100); /*<*/sd3dAdvanceBuffer(out, 0x100); /*>*/ } return 0; }
 case 4: { v->xAC = 0x100; w->x14 = 0; w->x18 = 0; for (i = 0; i < cnt; i++) { if (!(b->xC & 3) || !(out->xC & 3)) { if (mode == 0) sd3dClearSamples((cnt - i) << 9, v->pB4[0]); break; } { s32 x = b->x8; s32 z = b->x4; left = z - x; v->xB0 = (void *)(b->x0 + x * 2); } if (left >= 0x100) { v->xAC = 0x100; sd3dFilterMixStart(v); v->pB4[0] += 0x400; v->pB4[1] += 0x400; } else { v->xAC = left; sd3dFilterMixStart(v); v->pB4[0] += v->xAC * 2; v->pB4[1] += v->xAC * 2; v->xAC = 0x100 - left; if (mode == 0 && (b->xC & 3) == 1) { sd3dClearSamples(v->xAC, v->pB4[0]); sd3dClearSamples(v->xAC, v->pB4[1]); } else { v->xB0 = (void *)b->x0; sd3dFilterMixStart(v); } { s32 t = v->xAC * 2 + 0x200; v->pB4[0] += t; v->pB4[1] += t; } } sd3dCheckSourceStop(st, b, p, w, v, 0x100); /*<*/sd3dAdvanceBuffer(out, 0x100); /*>*/ } return 0; }
 case 6: { for (i = 0; i < cnt; i++) { if (w->x10 != 0 || !(out->xC & 3)) { if (mode == 0) sd3dClearSamples((cnt - i) << 9, v->pB4[0]); break; } sd3dReadSamples(0x100, b, w); sd3dFilterMixStart(v); v->pB4[0] += 0x400; v->pB4[1] += 0x400; sd3dCheckSourceStop(st, b, p, w, v, 0x100); /*<*/sd3dAdvanceBuffer(out, 0x100); /*>*/ } return 0; } } }
 else { if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; (*(f32 *)&v->xC4) = 0.0f; (*(f32 *)&v->xC8) = 0.0f; *st = 1; } step = (s32)((f32)(w->x8 << 8) * (1.0f / 2048.0f)); for (i = 0; i < cnt; i++) {
 if (p->x8 & 2) { if ((w->x10 & 1) || !(out->xC & 3)) { if (mode == 0) sd3dClearSamples((cnt - i) << 9, v->pB4[0]); break; } w->xC += step; if (w->xC >= b->x4) { if ((b->xC & 3) == 1) { w->x10 = 1; w->xC = 0; } else w->xC -= b->x4; } }
 else if (!(b->xC & 3) || !(out->xC & 3)) { if (mode == 0) sd3dClearSamples((cnt - i) << 9, v->pB4[0]); break; }
 if (mode == 0) { sd3dClearSamples(0x100, v->pB4[0]); v->pB4[0] += 0x400; sd3dClearSamples(0x100, v->pB4[1]); v->pB4[1] += 0x400; sd3dClearSamples(0x100, (s32)(*(s16 * *)&v->xE4)); (*(s16 * *)&v->xE4) += 0x100; if ((*(s16 * *)&v->xE4) >= (*(s16 * *)&v->xEC)) (*(s16 * *)&v->xE4) -= (*(s16 * *)&v->xEC) - (*(s16 * *)&v->xE8); }
 sd3dCheckSourceStop(st, b, p, w, v, 0x100); /*<*/sd3dAdvanceBuffer(out, 0x100); /*>*/ } }
 return 0; }
