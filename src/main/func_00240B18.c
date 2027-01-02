/* CC: ee-gcc -O2 -G8 */
/* sd3dCheckSourceStop: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
#include "sound/sd3d_types.h"

/* */
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E8[2], D_003FF5F0[2], D_003FF5F8[2]; extern Sd3dBuffer *D_003FF600[2]; extern Sd3dMix D_011F5C30;
extern Sd3dVoice *D_011F5830[2][32]; extern Sd3dWorkS *D_011F5730[2][32]; extern Sd3dBuffer *D_011F5930[2][32]; extern Sd3dParamI *D_011F5A30[2][32]; extern Sd3dEffect *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_0037E970[], D_0037E9F0[], D_00384470[], D_003844F0[], D_00387170[];
void sd3dClearSamples(s32, s32); void sd3dClear128(Sd3dVoice *); void bzero(void *, s32); void sd3dMixStereo(Sd3dMix *); void sd3dMixStereoSum(Sd3dMix *); s32 sd3dAdvanceBuffer(Sd3dBuffer *, s32); s32 malloc(s32);
s32 sd3dCheckSourceStop(s32 *st, Sd3dBuffer *b, Sd3dParamI *p, Sd3dWorkS *w, Sd3dVoice *v, s32 n) {
 if (p->flags & 2) { if (w->stopped & 1) { b->pos = 0; b->flags &= 0xFFFFFFFC; if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; *st = 1; v->xC4 = 0; v->xC8 = 0; } } else b->pos = w->pos; }
 else { s32 old = b->pos; s32 e = b->length; b->pos = old + n; if (b->pos >= e) { b->pos -= e; if ((b->flags & 3) == 1) { b->pos = 0; b->flags &= 0xFFFFFFFC; if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; *st = 1; v->xC8 = 0; e = b->length; v->xC4 = 0; } return e - old; } } }
 return n; }
