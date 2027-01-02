/* CC: ee-gcc -O2 -G0 */
/* sceTtyInit (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))

struct Hdr { s16 len, reserved, protocol; s8 src, dst; s32 x8; }; struct S { volatile int id; volatile int wlen, rlen, busy; struct Hdr *wbuf; void *rbuf; int queue; }; extern struct S D_01F1DDD0; extern char D_01F1DE00[], D_01F1DF40[]; void sceTtyHandler(void);
void * sceDeci2Open();
int sceTtyInit(void) { struct Hdr *h; FlushCache(0); D_01F1DDD0.id = sceDeci2Open(0x210, &D_01F1DDD0, sceTtyHandler); if (D_01F1DDD0.id < 0) return 0;
D_01F1DDD0.busy = 0; D_01F1DDD0.wlen = 0; D_01F1DDD0.rbuf = (void *)((u32)D_01F1DF40 | 0x20000000); h = (struct Hdr *)((u32)D_01F1DE00 | 0x20000000); D_01F1DDD0.rlen = 0; D_01F1DDD0.wbuf = h; h->protocol = 0x210; h->src = 0x45; h->reserved = 0; h->dst = 0x48; h->x8 = 0; D_01F1DDD0.queue = ttyInitQueue(0x100); return 1; }
