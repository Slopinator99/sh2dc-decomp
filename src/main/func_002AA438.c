/* CC: ee-gcc -O2 -G0 */
/* sceTtyHandler (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
struct Hdr { u16 x0; s16 x2, x4; s8 x6, x7; s32 x8; }; struct S { volatile s32 id; volatile s32 x4, x8, xC; u8 *x10; u8 *x14; struct { s32 p[3]; u8 *c; } *x18; };
void ttyQueuePut(void *);
void sceTtyHandler(s32 code, s32 n, struct S *s) { s32 r; struct Hdr *h; switch (code) {
 case 1: case 2: if (n) { if ((u32)(s->x8 + n) > 0x140) scePrintf("TTY: packet size larger than expect\n"); n = sceDeci2ExRecv(s->id, s->x14 + s->x8, n & 0xFFFF); if (n < 0) scePrintf("TTY: receive error"); s->x8 += n; } else { h = (struct Hdr *)s->x14; for (n = 12; n < h->x0; n++) { *s->x18->c = s->x14[n]; ttyQueuePut(s->x18); } s->x8 = 0; } break;
 case 3: r = sceDeci2ExSend(s->id, s->x10, s->x4 & 0xFFFF); if (r < 0) { scePrintf("TTY: send err %d\n", r); s->xC = 0; } else { s->x10 += r; s->x4 -= r; } break;
 case 4: if (s->x4) scePrintf("TTY: err ti->wlen=%08x\n", s->x4); s->xC = 0; break; } }
