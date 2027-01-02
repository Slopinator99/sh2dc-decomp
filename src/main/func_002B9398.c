/* CC: ee-gcc -O2 -G0 */
/* mpegPackHeader: a name of ours, the original name is not known */
#include "types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
typedef struct { u32 x0, x4, x8, xC; } Pk;
s32 mpegPackHeader(void *p, Pk *q) { u32 a, b, d, n, i; mpegBsGet(p, 34); a = mpegBsGet(p, 3); mpegBsGet1(p); b = mpegBsGet(p, 15); mpegBsGet1(p); d = mpegBsGet(p, 15); mpegBsGet1(p); q->x0 = mpegBsGet(p, 9); mpegBsGet(p, 30); n = mpegBsGet(p, 3); q->x4 = (a << 30) | (b << 15) | d; q->x8 = (a >> 2) & 1; for (i = 0; i < n; i++) mpegBsGet(p, 8); if (mpegBsPeek(p, 32) == 0x1BB) { q->xC = 1; mpegSystemHeader(p, q); } else q->xC = 0; return 1; }
