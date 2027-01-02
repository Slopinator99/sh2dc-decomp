/* CC: ee-gcc -O2 -G8 */
/* sd3dCheckSourceStop: a name of ours, the original name is not known */
#include "types.h"

/* */
typedef struct { s32 x0, x4, x8; u32 xC; } Buf; typedef struct { s32 x0, x4, x8, xC; u32 x10, x14; s32 x18, x1C; } Mx; typedef struct { s32 x0; f32 x4, x8; } Fx; typedef struct { f32 x, y, z; } V3;
typedef struct { s32 x0; s32 x4; u32 x8; s32 xC, x10, x14, x18; } Wk; typedef struct { u8 p[0x80]; u8 x80[0x10]; void *x90, *x94; s32 x98, x9C; void *xA0, *xA4; s32 xA8, xAC; void *xB0; s32 pB4[3]; void *xC0; s32 xC4, xC8, xCC; u8 xD0[0x10]; f32 xE0; s32 xE4, xE8, xEC; s32 pF0[4]; Wk w; } Vc;
typedef struct { s32 x0, x4; s32 x8; f32 xC; s32 x10; f32 x14, x18; V3 *x1C; } Pm;
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E8[2], D_003FF5F0[2], D_003FF5F8[2]; extern Buf *D_003FF600[2]; extern Mx D_011F5C30;
extern Vc *D_011F5830[2][32]; extern Wk *D_011F5730[2][32]; extern Buf *D_011F5930[2][32]; extern Pm *D_011F5A30[2][32]; extern Fx *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_0037E970[], D_0037E9F0[], D_00384470[], D_003844F0[], D_00387170[];
void sd3dClearSamples(s32, s32); void sd3dClear128(Vc *); void bzero(void *, s32); void sd3dMixStereo(Mx *); void sd3dMixStereoSum(Mx *); s32 sd3dAdvanceBuffer(Buf *, s32); s32 malloc(s32);
s32 sd3dCheckSourceStop(s32 *st, Buf *b, Pm *p, Wk *w, Vc *v, s32 n) {
 if (p->x8 & 2) { if (w->x10 & 1) { b->x8 = 0; b->xC &= 0xFFFFFFFC; if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; *st = 1; v->xC4 = 0; v->xC8 = 0; } } else b->x8 = w->xC; }
 else { s32 old = b->x8; s32 e = b->x4; b->x8 = old + n; if (b->x8 >= e) { b->x8 -= e; if ((b->xC & 3) == 1) { b->x8 = 0; b->xC &= 0xFFFFFFFC; if (*st == 0) { sd3dClear128(v); bzero(v->x80, 0x10); bzero(v->xD0, 0x10); v->x98 = 0; *st = 1; v->xC8 = 0; e = b->x4; v->xC4 = 0; } return e - old; } } }
 return n; }
