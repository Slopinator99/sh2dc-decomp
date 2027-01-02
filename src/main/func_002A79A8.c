/* CC: ee-gcc -O2 -G0 */
/* sceGszbufaddr (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
s16 sceGszbufaddr(s16 psm, s16 w, s16 h) { Gp *g = sceGsGetGParam(); s32 a = (w + 63) / 64, b; if (psm & 2) b = (h + 63) / 64; else b = (h + 31) / 32; if (g->a == 1 && g->c == 0) return a * b; return a * b * 2; }
