/* CC: ee-gcc -O2 -G0 */
/* sceSifBindRpc (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
s32 sceSifBindRpc(SifRpcClientData *c, s32 id, s32 mode) { SemaParamU s; SifRpcPacket *p; c->command = 0; c->serve = 0; p = sifRpcGetPacket(D_01F1FB80); if (p == 0) return -1;
 c->paddr = p; c->pid = p->rpcid; p->x20 = id; p->pkt = (s32)p; p->cd = c;
 if (!(mode & 1)) {  s.max = 1; s.init = 0; c->sema = CreateSema(&s); if (c->sema < 0) { sifRpcFreePacket(p); return -3; }
 if (sceSifSendCmd(0x80000009, p, 64, 0, 0, 0) == 0) { sifRpcFreePacket(p); DeleteSema(c->sema); return -2; }
 WaitSema(c->sema); DeleteSema(c->sema); return 0; }
 c->sema = -1; if (sceSifSendCmd(0x80000009, p, 64, 0, 0, 0) == 0) { sifRpcFreePacket(p); return -2; } return 0; }
