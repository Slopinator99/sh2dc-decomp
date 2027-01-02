/* CC: ee-gcc -O2 -G0 */
/* sceSifExecRequest (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
void sceSifExecRequest(SifRpcServeData *s) { SifDmaTransfer d[2]; s32 n, i, size; SifRpcPacket *p; void *r; size = 0; r = s->func(s->fno, s->buf, s->size); if (r) size = s->rsize;
 if (s->size > 0) sceSifWriteBackDCache(s->buf, s->size); if (size > 0) sceSifWriteBackDCache(r, size); DIntr();
 if (s->rid & 4) p = sifRpcGetPacketByIndex(D_01F1FB80, (u32)s->rid >> 16); else p = sifRpcGetNextPacket(D_01F1FB80); EIntr(); p->x20 = 0x8000000A; p->cd = s->client;
 if (s->rmode) { while (sceSifSendCmd(0x80000008, p, 64, r, s->receive, size) == 0) ; } else { p->rpcid = 0; p->rec = 0; n = 0; if (size > 0) { d[0].src = (s32)r; d[0].dest = s->receive; d[0].size = size; d[0].attr = 0; n = 1; }
 d[n].src = (s32)p; d[n].dest = s->paddr; d[n].size = 64; d[n].attr = 0; n++; { s32 q; do { q = sceSifSetDma(d, n); if (q == 0) { s32 j = 0x100000; while (--j != -1) ; } } while (q == 0); } } }
