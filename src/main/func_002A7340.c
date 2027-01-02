/* CC: ee-gcc -O2 -G0 */
/* sceDmaWatch (libdma): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libdma_types.h"

int wrapPrintf(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
s32 sceDmaWatch(DmaChannel *d, u32 a, s32 mode, s32 t) {
 if (mode == 1) return d->madr < a;
 if (t == 0) t = 0x1000000;
 WAIT(*(volatile u32 *)&d->madr < a)
 return 0; }
