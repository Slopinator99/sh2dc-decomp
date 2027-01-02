/* CC: ee-gcc -O2 -G0 */
/* sifSendCmdCommon: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];

extern s32 D_01F1E1E0; extern s32 isceSifSetDma(); extern s32 sceSifSetDma();
void sceSifWriteBackDCache();
s32 sifSendCmdCommon(u32 cid, s32 mode, SifRpcPacket *p, s32 size, u32 src, u32 dst, s32 dsize) { SifDmaTransfer d[2]; s32 n; if ((u32)(size - 16) > 0x60) return 0; n = 0;
 if (dsize > 0) { d[0].src = src; n = 1; p->dsize = dsize; d[0].dest = dst; p->dest = dst; d[0].size = dsize; d[0].attr = 0; if (4 & mode) sceSifWriteBackDCache(src, dsize); } else { p->dest = 0; p->dsize = 0; }
 d[n].src = (s32)p; d[n].dest = D_01F1E1E0; p->psize = size; d[n].size = size; d[n].attr = 0x44; p->cid = cid; sceSifWriteBackDCache(p, size); n++; if (mode & 1) return isceSifSetDma(d, n); return sceSifSetDma(d, n); }
