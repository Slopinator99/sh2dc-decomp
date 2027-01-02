/* CC: ee-gcc -O2 -G0 */
/* sceSifCallRpc (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"
typedef struct Pkt Pkt; typedef struct Cd Cd;
struct Cd { volatile s32 paddr; volatile s32 pid; s32 sema; u32 mode, command; s32 buff; s32 cbuff; volatile s32 end; volatile s32 arg; volatile s32 serve; };
struct Pkt { s32 h[4], rec; s32 pkt; s32 rpcid; s32 cd; s32 fno; s32 ssize; s32 receive; s32 rsize; s32 rmode; s32 sd; };
typedef struct { s32 cur, max, init, wait; u32 attr, opt; } Sema; Pkt *sifRpcGetPacket(); extern s32 D_01F1FB80[]; s32 sceSifWriteBackDCache(); s32 sceSifSendCmd(); s32 CreateSema(); void sifRpcFreePacket(), DeleteSema(), WaitSema();
s32 sceSifCallRpc(Cd *c, s32 fno, s32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *end, void *arg)
{ Sema s; Pkt *p; s32 rid; p = sifRpcGetPacket(D_01F1FB80); if (p == 0) return -1;
rid = p->rpcid; c->arg = arg; c->paddr = p; c->pid = rid; c->end = end; p->fno = fno; p->ssize = ssize; p->receive = recv; p->rsize = rsize; p->pkt = p; p->sd = c->serve; p->cd = c;
if (!(mode & 2)) { if (send == recv) sceSifWriteBackDCache(send, (ssize < rsize) ? rsize : ssize); else { if (ssize > 0) sceSifWriteBackDCache(send, ssize); if (rsize > 0) sceSifWriteBackDCache(recv, rsize); } }
if (mode & 1) { if (!end) p->rmode = 0; else p->rmode = 1; c->sema = -1; if (sceSifSendCmd(0x8000000A, p, 64, send, c->buff, ssize)) return 0; sifRpcFreePacket(p); return -2; } s.max = 1; s.init = 0; if ((c->sema = CreateSema(&s)) < 0) { sifRpcFreePacket(p); return -3; } p->rmode = 1; if (sceSifSendCmd(0x8000000A, p, 64, send, c->buff, ssize) == 0) { DeleteSema(c->sema); sifRpcFreePacket(p); return -2; } WaitSema(c->sema); DeleteSema(c->sema); return 0; }
