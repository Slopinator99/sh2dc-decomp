/* CC: ee-gcc -O2 -G0 */
/* sceVif0PkTerminate (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { u32 *cur, *base, *dma, *vif, *num; u64 *gif; } Pk; typedef struct { u32 w[4]; } Q;
u32 *sceVif0PkTerminate(Pk *pk) { u32 *p = pk->cur; u32 *t = pk->dma; while ((u32)p & 0xC) *p++ = 0; if (t) { u32 *q = t; u32 n = ((Q *)p - (Q *)t) - 1; *q += n; } pk->cur = p; pk->dma = 0; return p; }
