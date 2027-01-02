/* CC: ee-gcc -O2 -G8 */
/* sd3dMixBufferSum: a name of ours, the original name is not known */
/* */
#include "types.h"
#include "vector_types.h"
#include "sound/sd3d_types.h"

/* */
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E8[2], D_003FF5F0[2], D_003FF5F8[2]; extern Sd3dBuffer *D_003FF600[2]; extern Sd3dMix D_011F5C30;
extern Sd3dVoice *D_011F5830[2][32]; extern Sd3dWorkS *D_011F5730[2][32]; extern Sd3dBuffer *D_011F5930[2][32]; extern Sd3dParamI *D_011F5A30[2][32]; extern Sd3dEffect *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_0037E970[], D_0037E9F0[], D_00384470[], D_003844F0[], D_00387170[];
void sd3dClearSamples(s32, s32); void sd3dClear128(Sd3dVoice *); void bzero(void *, s32); void sd3dMixStereo(Sd3dMix *); void sd3dMixStereoSum(Sd3dMix *); s32 sd3dAdvanceBuffer(Sd3dBuffer *, s32); s32 malloc(s32);
s32 sd3dMixBufferSum(Sd3dBuffer *out, Sd3dBuffer *in, Sd3dEffect *fx, s32 n, s32 mode) { s32 rest; s32 i; s32 m1; s32 cnt; s32 off; s32 left; Sd3dMix *m = &D_011F5C30;
 m->x1C = mode; m->x10 = fx->x4 * 16384.0f; if (m->x10 > 0x4000) m->x10 = 0x4000; m->x14 = fx->x8 * 16384.0f; if (m->x14 > 0x4000) m->x14 = 0x4000;
 { s32 k, q, v; v = out->x8; k = fx->x0; q = out->x0 + (v >> 8) * 0x400 + (v & 0xFF) * 2; m->x8 = q; m->xC = q + 0x200; switch (k) { default: D_003FF5E0 = 1; m1 = 0; off = 0; break; case 0: D_003FF5E0 = 1; m1 = 0; off = 0; break; case 1: D_003FF5E0 = 2; m1 = 0xFF; off = 0x100; break; }
  }
 cnt = n >> 8; rest = cnt << 9;
 for (i = 0; i < cnt; i++) { if (!(in->xC & 3) || !(out->xC & 3)) { if (mode == 0) sd3dClearSamples(rest, D_011F5C30.x8); break; }
 { s32 v, h, l, q; v = in->x8; h = (v & ~m1) * D_003FF5E0; left = in->x4 - v; l = v & m1; q = in->x0 + l * 2 + h * 2; D_011F5C30.x0 = q; D_011F5C30.x4 = q + off * 2; }
 if (left >= 0x100) { D_011F5C30.x18 = 0x100; sd3dMixStereoSum(&D_011F5C30); D_011F5C30.x8 += 0x400; D_011F5C30.xC += 0x400; }
 else { D_011F5C30.x18 = left; sd3dMixStereoSum(&D_011F5C30); D_011F5C30.x8 += D_011F5C30.x18 * 2; D_011F5C30.xC += D_011F5C30.x18 * 2; D_011F5C30.x18 = 0x100 - left;
 if (mode == 0 && (in->xC & 3) == 1) { sd3dClearSamples(D_011F5C30.x18, D_011F5C30.x8); sd3dClearSamples(D_011F5C30.x18, D_011F5C30.xC); }
 else { { s32 q = in->x0; D_011F5C30.x0 = q; D_011F5C30.x4 = q + off * 2; } sd3dMixStereoSum(&D_011F5C30); }
 { s32 t = D_011F5C30.x18 * 2 + 0x200; D_011F5C30.x8 += t; D_011F5C30.xC += t; } }
 in->x8 += 0x100; if (in->x8 >= in->x4) { in->x8 -= in->x4; if ((in->xC & 3) == 1) { in->x8 = 0; in->xC &= 0xFFFFFFFC; } }
 sd3dAdvanceBuffer(out, 0x100); rest -= 0x200; }
 return 0; }
