/* CC: ee-gcc -O2 -G0 */
/* sceDmaRecvN (libdma): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libdma_types.h"

int wrapPrintf(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
void sceDmaRecvN(DmaChannel *d, u32 madr, s32 n) { s32 t = 0x1000000;
 WAIT(*(volatile u32 *)d & 0x100)
 if (d->madr != 0xFFFFFFFF) d->madr = madr;
 d->qwc = n; d->chcr.MOD = 0; d->chcr.DIR = 0; d->chcr.STR = 1; }
