/* CC: ee-gcc -O2 -G0 --as296 */
/* sceDmaPutStallAddr (libdma): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
u32 sceDmaPutStallAddr(u32 a) { u32 v = *(volatile u32 *)0x1000E060; if (a != 0xFFFFFFFF) *(volatile u32 *)0x1000E060 = a; return v; }
