/* CC: ee-gcc -O2 -G0 */
/* sceGsSetHalfOffset (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libgs_types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
void sceGsSetHalfOffset(GsDrawEnv *d, s16 cx, s16 cy, s16 half) { s32 h = (d->sci >> 48) & 0x7FF, w = (d->sci >> 16) & 0x7FF; d->xyo = (((s64)cx - ((u64)(s64)(w + 1) >> 1)) << 4) | ((((s64)cy - ((u64)(s64)(h + 1) >> 1)) << 4) + (half ? 8 : 0)) << 32; }
