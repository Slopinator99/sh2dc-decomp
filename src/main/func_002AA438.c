/* CC: ee-gcc -O2 -G0 */
/* sceTtyHandler (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
struct Hdr { u16 len; s16 reserved, protocol; s8 src, dst; s32 x8; }; struct S { volatile s32 id; volatile s32 wlen, rlen, busy; u8 *wbuf; u8 *rbuf; struct { s32 p[3]; u8 *c; } *queue; };
void ttyQueuePut(void *);
void sceTtyHandler(s32 code, s32 n, struct S *s) { s32 r; struct Hdr *h; switch (code) {
 case 1: case 2: if (n) { if ((u32)(s->rlen + n) > 0x140) scePrintf("TTY: packet size larger than expect\n"); n = sceDeci2ExRecv(s->id, s->rbuf + s->rlen, n & 0xFFFF); if (n < 0) scePrintf("TTY: receive error"); s->rlen += n; } else { h = (struct Hdr *)s->rbuf; for (n = 12; n < h->len; n++) { *s->queue->c = s->rbuf[n]; ttyQueuePut(s->queue); } s->rlen = 0; } break;
 case 3: r = sceDeci2ExSend(s->id, s->wbuf, s->wlen & 0xFFFF); if (r < 0) { scePrintf("TTY: send err %d\n", r); s->busy = 0; } else { s->wbuf += r; s->wlen -= r; } break;
 case 4: if (s->wlen) scePrintf("TTY: err ti->wlen=%08x\n", s->wlen); s->busy = 0; break; } }
