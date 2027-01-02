/* CC: ee-gcc -O2 -G0 */
/* padSendActData: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct { s32 dma; u32 *act_data; u8 * iop_act_data; s32 dma_id, open, x14, x18; } U; typedef struct { s32 s; s32 d; s32 n, m; } Sd;
extern U D_01F23E90[][4]; extern s32 D_003B2294; extern char D_003CC0D0[]; s32 sceSifDmaStat(s32); u32 sceSifSetDma(Sd *, s32); void SyncDCache(void *, s32); s32 wrapPrintf(const char *, ...);
V2001(s32, void) padSendActData(s32 a, s32 b) {  u32 *q = D_01F23E90[a][b].act_data; s32 r, n; u32 dst; Sd sd[16]; if (V2001(D_01F23E90[a][b].dma_id != 0 &&, ) sceSifDmaStat(D_01F23E90[a][b].dma_id) >= 0) { if (D_003B2294) wrapPrintf(D_003CC0D0); return V2001(0, ); } *q += 1; dst = (u32)D_01F23E90[a][b].iop_act_data + ((*q & 1) << 5); SyncDCache(q, q + 8); sd[0].d = dst; sd[0].s = q; sd[0].n = 32; sd[0].m = 0; r = sceSifSetDma(sd, 1); if (r == 0) { if (D_003B2294) wrapPrintf(D_003CC0D0); V2001(return 0;, ) } D_01F23E90[a][b].dma_id = r; V2001(return 1;, ) }
