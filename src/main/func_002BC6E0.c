/* CC: ee-gcc -O2 -G0 */
#include "types.h"

typedef struct { u32 *cur, *base, *dma, *vif, *num; u64 *gif; } Pk; typedef struct { u32 w[4]; } Q;
u32 *func_002BC6E0(Pk *pk) { u32 *p = pk->cur; u32 *t = pk->dma; while ((u32)p & 0xC) *p++ = 0; if (t) { u32 *q = t; u32 n = ((Q *)p - (Q *)t) - 1; *q += n; } pk->cur = p; pk->dma = 0; return p; }
