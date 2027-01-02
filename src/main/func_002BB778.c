/* CC: ee-gcc -O2 -G0 */
/* padGetLatestData: a name of ours, the original name is not known */
#include "types.h"
#include "sce/libpad_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
extern PadSlot D_01F23E90[][4]; extern s32 D_003B2294, D_003B2290; 
u8 *padGetLatestData(s32 a, s32 b) { u8 *p = D_01F23E90[a][b].dma; SyncDCache(p, p + 0x100); return p + ({ s32 f = *(s32 *)(p + 0x58) < *(s32 *)(p + 0xD8); f << 7; }); }
