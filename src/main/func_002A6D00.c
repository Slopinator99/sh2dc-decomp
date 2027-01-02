/* CC: ee-gcc -O2 -G0 --as296 */
/* sceDmaPutStallAddr (libdma): named after the public Sony SDK function that does the same */
#include "types.h"

#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
u32 sceDmaPutStallAddr(u32 a) { u32 v = *(volatile u32 *)0x1000E060; if (a != 0xFFFFFFFF) *(volatile u32 *)0x1000E060 = a; return v; }
