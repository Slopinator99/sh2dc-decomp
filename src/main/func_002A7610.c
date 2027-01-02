/* CC: ee-gcc -O2 -G0 --as296 */
/* sceGsResetPath (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

int wrapPrintf(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
typedef u32 Q __attribute__((mode(TI))); extern Q D_003B0940[2];
void sceGsResetPath(void) {
 *(volatile s32 *)0x10003C10 = 1; *(volatile s32 *)0x10003C20 = 2;
 { register s32 r __asm__("$4") = 0; __asm__ volatile("sync\n\tcfc2.ni %0,$28\n\tori %0,%0,0x200\n\tctc2.ni %0,$28\n\tsync.p" : "=r"(r) : "0"(r)); }
 *(volatile Q *)0x10005000 = D_003B0940[0]; *(volatile Q *)0x10005000 = D_003B0940[1]; *(volatile s32 *)0x10003000 = 1; }
