/* CC: ee-gcc -O2 -G0 */
/* sceGsSetDefDispEnv (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; volatile u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; s32 sceGsGetGParam(void);
typedef struct { s64 pmode, smode2, dispfb, display, bg; } Disp; void wrapPrintf();
void sceGsSetDefDispEnv(Disp *d, s16 psm, s16 w, s16 h, s16 dx, s16 dy)
{ Gp *g; s32 hh; s32 it; u64 v; g = (Gp *)sceGsGetGParam(); d->pmode = 0x66; it = g->a; if (it != 0) { if (g->c) d->smode2 = 3; else d->smode2 = 1; } else d->smode2 = 2; { u64 z = ((u64)(psm & 15) << 15) | ((u64)(((w + 63) >> 6) & 63) << 9); d->dispfb = z; }
if (g->b == 2) { if (g->a == 1) { s32 mm; s32 yy;   d->display = (((((s64)(((w + 0x9FF) / w) - 1) << 23) | (((s64)(0x27C + (s64)(dx * ((w + 0x9FF) / w))) & 0xFFF) | ((s64)(g->c ? (h << 1) - 1 : h - 1) << 44))) | ((s64)((0x32 + dy) & 0xFFF) << 12)) | ((s64)(((w + 0x9FF) / w) * w - 1) << 32)); } else { s32 mm; s32 yy;   d->display = (((((s64)(((w + 0x9FF) / w) - 1) << 23) | (((s64)(0x27C + (s64)(dx * ((w + 0x9FF) / w))) & 0xFFF) | ((s64)(h - 1) << 44))) | ((s64)((0x19 + dy) & 0xFFF) << 12)) | ((s64)(((w + 0x9FF) / w) * w - 1) << 32)); } } else if (g->b == 3) { if (g->a == 1) { s32 mm; s32 yy;   d->display = (((((s64)(((w + 0x9FF) / w) - 1) << 23) | (((s64)(0x290 + (s64)(dx * ((w + 0x9FF) / w))) & 0xFFF) | ((s64)(g->c ? (h << 1) - 1 : h - 1) << 44))) | ((s64)((0x48 + dy) & 0xFFF) << 12)) | ((s64)(((w + 0x9FF) / w) * w - 1) << 32)); } else { s32 mm; s32 yy;   d->display = (((((s64)(((w + 0x9FF) / w) - 1) << 23) | (((s64)(0x290 + (s64)(dx * ((w + 0x9FF) / w))) & 0xFFF) | ((s64)(h - 1) << 44))) | ((s64)((0x24 + dy) & 0xFFF) << 12)) | ((s64)(((w + 0x9FF) / w) * w - 1) << 32)); } } else wrapPrintf("sceGsDefDispEnv:Not support displaymode for %d!!\n", g->b);
d->bg = 0; }
