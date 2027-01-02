/* CC: ee-gcc -O2 -G0 */
/* padGetLatestData: a name of ours, the original name is not known */
#include "types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
typedef struct { u8 *x0; s32 *x4; s32 x8, xC, x10, x14, x18; } U; extern U D_01F23E90[][4]; extern s32 D_003B2294, D_003B2290; 
u8 *padGetLatestData(s32 a, s32 b) { u8 *p = D_01F23E90[a][b].x0; SyncDCache(p, p + 0x100); return p + ({ s32 f = *(s32 *)(p + 0x58) < *(s32 *)(p + 0xD8); f << 7; }); }
