/* CC: ee-gcc -O2 -G0 --as296 */
/* sceDmaPause (libdma): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
s32 sceDmaPause(volatile u32 *d) { u32 v;
 if (*(volatile u32 *)0x1000F520 == 0) *(volatile u32 *)0x1000F590 = 0x1000;
 v = *d; *d = v & 0xFFFFFEFF; *(volatile u32 *)0x1000F590 = 0; return v; }
