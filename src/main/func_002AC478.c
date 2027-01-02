/* CC: ee-gcc -O2 -G0 */
/* sceSifRegisterRpc (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; void *dest; s32 cid; u32 opt; s32 rec; Pkt *pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, rmode; Sd *sd; s32 x38, x3C; };
struct Cd { Pkt *paddr; s32 pid, sema, mode, command, buff, cbuff; void (*end)(void *); void *arg; Sd *serve; };
struct Sd { s32 command; void *(*func)(s32, void *, s32); void *buf; s32 size; void *(*cfunc)(); void *cbuf; s32 csize; Cd *client; Pkt *paddr; s32 fno, receive, rsize, rmode, rid; Sd *link, *next; Qd *base; };
struct Qd { s32 id, act; Sd *link, *start, *end; };
Pkt *sifRpcGetNextPacket(void *); Pkt *sifRpcGetPacket(void *); Pkt *sifRpcGetPacketByIndex(void *, s32); Sd *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
struct Q; struct T { int command, func, buf, pad0C, cfunc, cbuf; int pad[8]; struct T *link; struct T *next; struct Q *q; }; struct Q { int pad[2]; struct T *head; };
void sceSifRegisterRpc(struct T *t, int a, int b, int c, int d, int e, struct Q *q) { struct T *p; DIntr();
 t->next = 0; t->link = 0; t->command = a; t->func = b; t->buf = c; t->cfunc = d; t->cbuf = e; t->q = q;
 if (q->head == 0) q->head = t; else { p = q->head; while (p->link) p = p->link; p->link = t; } EIntr(); }
