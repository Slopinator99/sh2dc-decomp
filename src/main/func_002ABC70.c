/* CC: ee-gcc -O2 -G0 */
/* sifRpcRequestEnd: a name of ours, the original name is not known */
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
void sifRpcRequestEnd(Pkt *q) { Cd *c; switch ((u32)q->x20) { case 0x8000000A: if (q->cd->end) q->cd->end(q->cd->arg); break; case 0x80000009: q->cd->x24 = q->x24; q->cd->x14 = q->x28; q->cd->x18 = q->x2C; break; case 0x8000000C: break; }
 c = q->cd; if (c->sema >= 0) iSignalSema(c->sema); sifRpcFreePacket(c->x0); c->x0 = 0; }
