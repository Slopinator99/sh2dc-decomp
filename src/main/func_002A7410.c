/* CC: ee-gcc -O2 -G0 --as296 */
/* sceDmaPause (libdma): named after the public Sony SDK function that does the same */
#include "types.h"

#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
s32 sceDmaPause(volatile u32 *d) { u32 v;
 if (*(volatile u32 *)0x1000F520 == 0) *(volatile u32 *)0x1000F590 = 0x1000;
 v = *d; *d = v & 0xFFFFFEFF; *(volatile u32 *)0x1000F590 = 0; return v; }
