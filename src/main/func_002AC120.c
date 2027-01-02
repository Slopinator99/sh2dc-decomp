/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing */
/* sifRpcRequestCall: a name of ours, the original name is not known */
#include "types.h"

typedef struct Sd Sd; typedef struct Qd Qd; typedef struct { s32 size, dest, cid, opt, rec, pkt, rpcid, cd, fno, ssize, receive, rsize, rmode; Sd *sd; } Pkt;
struct Sd { s32 command; s32 func; s32 buf, size; s32 cfunc; s32 cbuf; s32 csize; s32 client, paddr, fno, receive, rsize, rmode, rid; Sd *link, *next; Qd *base; }; struct Qd { s32 id, act; Sd *link, *start, *end; };
void iWakeupThread(s32);
void sifRpcRequestCall(Pkt *p) { Sd *s = p->sd; Qd *q = s->base; if (q->start == 0) q->start = s; else q->end->next = s; q->end = s; { s32 a, b; a = p->pkt; b = p->cd; s->paddr = a; s->client = b; } s->fno = p->fno; s->size = p->ssize; s->receive = p->receive; s->rsize = p->rsize; s->rmode = p->rmode; s->rid = p->rec; if (q->id >= 0 && q->act == 0) iWakeupThread(q->id); }
