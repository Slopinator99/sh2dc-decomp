/* CC: ee-gcc -O2 -G0 */
/* sceDmaSend (libdma): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libdma_types.h"

int wrapPrintf(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
void sceDmaSend(DmaChannel *d, u32 tag) { s32 t = 0x1000000;
 WAIT(*(volatile u32 *)d & 0x100)
 if (d->tadr != 0xFFFFFFFF) d->tadr = tag;
 d->qwc = 0; d->chcr.MOD = 1; d->chcr.DIR = 1; d->chcr.STR = 1; }
