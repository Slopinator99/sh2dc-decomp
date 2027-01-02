/* CC: ee-gcc -O2 -G8 --as296 --orig-cnops */
/* sd3dAdd3dSource: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
#include "sound/sd3d_types.h"

/* */
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E0;
extern s16 *D_003FF5E8[2], *D_003FF5F0[2], *D_003FF5F8[2]; extern Sd3dBuffer *D_003FF600[2]; extern Sd3dMix D_011F5C30;
extern Sd3dVoice *D_011F5830[2][32]; extern Sd3dWork *D_011F5730[2][32]; extern Sd3dBuffer *D_011F5930[2][32]; extern Sd3dParam *D_011F5A30[2][32]; extern Sd3dEffect *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_00387170[]; extern s16 D_0037E970[][64], D_00384470[][64];
void sd3dClearSamples(s32, s32); void sd3dClear128(Sd3dVoice *); void bzero(void *, s32); void sd3dMixStereo(Sd3dMix *); void sd3dMixStereoSum(Sd3dMix *); s32 sd3dAdvanceBuffer(Sd3dBuffer *, s32); void *malloc(s32);

void sd3dInterpolateGain(Sd3dVoice *); void sd3dFilterMixStart(Sd3dVoice *); void sd3dReadSamples(s32, Sd3dBuffer *, Sd3dWork *); s32 sd3dCheckSourceStop(s32 *, Sd3dBuffer *, Sd3dParam *, Sd3dWork *, Sd3dVoice *, s32);
void sd3dClearHistory(s32); void sd3dFilterStart(Sd3dVoice *);
void sd3dClearHistory(s32); void sd3dFilterStart(Sd3dVoice *);
extern const f32 D_003FF500, D_003FF504, D_003FF508, D_003FF50C, D_003FF510; extern u8 D_00381670[];
f32 atan2f(f32, f32); f32 sqrtf(f32); u32 fptoui(f32); s32 sd3dMix3dSource(s32 *, Sd3dBuffer *, Sd3dBuffer *, Sd3dParam *, Sd3dWork *, Sd3dVoice *, s32, s32); s32 sd3dMix3dSourceSum(s32 *, Sd3dBuffer *, Sd3dBuffer *, Sd3dParam *, Sd3dWork *, Sd3dVoice *, s32, s32);
s32 sd3dMixBuffer(Sd3dBuffer *, Sd3dBuffer *, Sd3dEffect *, s32, s32); s32 sd3dMixBufferSum(Sd3dBuffer *, Sd3dBuffer *, Sd3dEffect *, s32, s32); void sd3dSumStereo(s32, s16 *, s16 *, s16 *, Sd3dBuffer *); void sd3dCopyStereo(s32, Sd3dBuffer *);
static __inline__ f32 sqrtf_(f32 x) { f32 r; __asm__("nop; nop; sqrt.s %0, %1" : "=f"(r) : "f"(x)); if (r != r) r = sqrtf(x); return r; }
s32 sd3dAdd3dSource(u32 port, Sd3dBuffer *a, Sd3dParam *b, Sd3dVoice *c) { s32 i; s32 r = -1;
 if (port < 2 && D_003FF600[port] != 0) { for (i = 0; i < 32; i++) { if (D_011F5930[port][i] == 0 && D_011F5A30[port][i] == 0) {
 D_011F5930[port][i] = a; D_011F5A30[port][i] = b;
 if (c == 0) { D_011F5830[port][i] = (Sd3dVoice *)malloc(0x120); if ((s32)D_011F5830[port][i] < 0) return -1; } else D_011F5830[port][i] = c;
 { Sd3dVoice *v = D_011F5830[port][i]; Sd3dWork *w = (Sd3dWork *)&v->w; D_011F5730[port][i] = w; v->count = 0x100; w->length = 0x100; v->src = (void *)((s32)D_011F5330); v->xC0 = D_011F5530; w->buf = (s32)D_011F5330; sd3dClear128(v); }
 bzero(D_011F5830[port][i]->x80, 0x10); bzero(D_011F5830[port][i]->xD0, 0x10);
 if (D_003FF5D4 == 0) { D_011F5830[port][i]->x90 = D_0037E970[0]; D_011F5830[port][i]->x94 = D_0037E970[1]; } else { D_011F5830[port][i]->x90 = D_00384470[0]; D_011F5830[port][i]->x94 = D_00384470[1]; } (*(f32 *)&D_011F5830[port][i]->xC4) = 0.0f; (*(f32 *)&D_011F5830[port][i]->xC8) = 0.0f; D_011F5830[port][i]->x98 = 0; (*(s16 * *)&D_011F5830[port][i]->xE4) = D_003FF5F0[port]; (*(s16 * *)&D_011F5830[port][i]->xE8) = D_003FF5F0[port]; (*(s16 * *)&D_011F5830[port][i]->xEC) = D_003FF5F8[port]; D_011F5730[port][i]->x14 = 0; D_011F5730[port][i]->x18 = 0; D_00389F70[port][i] = 1; D_003FF5D8[port]++; r = i; break; } } } return r; }
