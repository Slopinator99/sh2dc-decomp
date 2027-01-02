/* CC: ee-gcc -O2 -G0 */
/* sceSifGetOtherData (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; s32 dest; s32 cid; u32 opt; s32 rec; s32 pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; s32 x24; };
struct Sd { s32 x0; void *(*func)(s32, s32, s32); s32 buf; s32 size; void *(*cfunc)(); s32 cbuf; s32 x18; Cd *x1C; s32 x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { s32 src, dest, size, attr; } Dma;
Pkt *sifRpcGetNextPacket(void *); Pkt *sifRpcGetPacket(void *); Pkt *sifRpcGetPacketByIndex(void *, s32); Sd *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
s32 sceSifGetOtherData(Cd *c, s32 src, s32 dst, s32 size, s32 mode) { Sema s; Pkt *p = sifRpcGetPacket(D_01F1FB80); if (p == 0) return -1;
 c->x0 = p; c->x4 = p->rpcid; p->x20 = src; p->x24 = dst; p->x28 = size; p->pkt = (s32)p; p->cd = c;
 if (!(mode & 1)) {  s.max = 1; s.init = 0; c->sema = CreateSema(&s); if (c->sema < 0) { sifRpcFreePacket(p); return -3; }
 if (sceSifSendCmd(0x8000000C, p, 64, 0, 0, 0) == 0) { sifRpcFreePacket(p); DeleteSema(c->sema); return -2; }
 WaitSema(c->sema); DeleteSema(c->sema); return 0; }
 c->sema = -1; if (sceSifSendCmd(0x8000000C, p, 64, 0, 0, 0) == 0) { sifRpcFreePacket(p); return -2; } return 0; }
