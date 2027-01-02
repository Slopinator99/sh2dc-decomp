/* CC: ee-gcc -O2 -G0 */
/* sifRpcRequestEnd: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
void sifRpcRequestEnd(SifRpcPacket *q) { SifRpcClientData *c; switch ((u32)q->x20) { case 0x8000000A: if (q->cd->end) q->cd->end(q->cd->arg); break; case 0x80000009: q->cd->serve = q->x24; q->cd->buff = q->x28; q->cd->cbuff = q->x2C; break; case 0x8000000C: break; }
 c = q->cd; if (c->sema >= 0) iSignalSema(c->sema); sifRpcFreePacket(c->paddr); c->paddr = 0; }
