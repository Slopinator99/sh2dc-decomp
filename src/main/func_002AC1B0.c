/* CC: ee-gcc -O2 -G0 */
/* sceSifCallRpc (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"
typedef struct Pkt Pkt; typedef struct Cd Cd;
struct Cd { volatile s32 x0; volatile s32 x4; s32 sema; u32 xC, x10; s32 x14; s32 x18; volatile s32 end; volatile s32 arg; volatile s32 x24; };
struct Pkt { s32 h[4], x10; s32 x14; s32 x18; s32 x1C; s32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; s32 x34; };
typedef struct { s32 cur, max, init, wait; u32 attr, opt; } Sema; Pkt *sifRpcGetPacket(); extern s32 D_01F1FB80[]; s32 sceSifWriteBackDCache(); s32 sceSifSendCmd(); s32 CreateSema(); void sifRpcFreePacket(), DeleteSema(), WaitSema();
s32 sceSifCallRpc(Cd *c, s32 fno, s32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *end, void *arg)
{ Sema s; Pkt *p; s32 rid; p = sifRpcGetPacket(D_01F1FB80); if (p == 0) return -1;
rid = p->x18; c->arg = arg; c->x0 = p; c->x4 = rid; c->end = end; p->x20 = fno; p->x24 = ssize; p->x28 = recv; p->x2C = rsize; p->x14 = p; p->x34 = c->x24; p->x1C = c;
if (!(mode & 2)) { if (send == recv) sceSifWriteBackDCache(send, (ssize < rsize) ? rsize : ssize); else { if (ssize > 0) sceSifWriteBackDCache(send, ssize); if (rsize > 0) sceSifWriteBackDCache(recv, rsize); } }
if (mode & 1) { if (!end) p->x30 = 0; else p->x30 = 1; c->sema = -1; if (sceSifSendCmd(0x8000000A, p, 64, send, c->x14, ssize)) return 0; sifRpcFreePacket(p); return -2; } s.max = 1; s.init = 0; if ((c->sema = CreateSema(&s)) < 0) { sifRpcFreePacket(p); return -3; } p->x30 = 1; if (sceSifSendCmd(0x8000000A, p, 64, send, c->x14, ssize) == 0) { DeleteSema(c->sema); sifRpcFreePacket(p); return -2; } WaitSema(c->sema); DeleteSema(c->sema); return 0; }
