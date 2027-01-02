/* CC: ee-gcc -O2 -G0 */
/* sifRpcRequestData: a name of ours, the original name is not known */
#include "types.h"

typedef struct Sd Sd; typedef struct Qd Qd; typedef struct { s32 size, dest, cid, opt, rec, pkt, rpcid, cd, x20, x24, x28, x2C, rmode; Sd *sd; } Pkt;
struct Sd { s32 command; s32 func; s32 buf, size; s32 cfunc; s32 cbuf; s32 csize; s32 client, paddr, fno, receive, rsize, rmode, rid; Sd *link, *next; Qd *base; }; struct Qd { s32 id, act; Sd *link, *start, *end; };
Pkt *sifRpcGetNextPacket(s32);
void isceSifSendCmd(u32, void *, s32, s32, s32, s32);
void sifRpcRequestData(Pkt *s, s32 x) { Pkt *m = sifRpcGetNextPacket(x); { s32 a, b; a = s->pkt; b = s->cd; m->pkt = a; m->cd = b; m->x20 = 0x8000000C; } isceSifSendCmd(0x80000008, m, 0x40, s->x20, s->x24, s->x28); }
