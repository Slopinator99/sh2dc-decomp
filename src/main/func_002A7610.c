/* CC: ee-gcc -O2 -G0 --as296 */
/* sceGsResetPath (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
int wrapPrintf(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { wrapPrintf("libdma: sync timeout\n"); while (d->chcr.STR) d->chcr.STR = 0; } }
typedef u32 Q __attribute__((mode(TI))); extern Q D_003B0940[2];
void sceGsResetPath(void) {
 *(volatile s32 *)0x10003C10 = 1; *(volatile s32 *)0x10003C20 = 2;
 { register s32 r __asm__("$4") = 0; __asm__ volatile("sync\n\tcfc2.ni %0,$28\n\tori %0,%0,0x200\n\tctc2.ni %0,$28\n\tsync.p" : "=r"(r) : "0"(r)); }
 *(volatile Q *)0x10005000 = D_003B0940[0]; *(volatile Q *)0x10005000 = D_003B0940[1]; *(volatile s32 *)0x10003000 = 1; }
