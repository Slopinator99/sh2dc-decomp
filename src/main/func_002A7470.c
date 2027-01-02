/* CC: ee-gcc -O2 -G0 */
/* sceGsResetGraph (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } Gp; Gp *sceGsGetGParam();
void sceGsResetGraph(s16 mode, s16 inter, s16 omode, s16 ff) { Gp *g;
 switch (mode) {
 case 0: g = sceGsGetGParam(); *(volatile u64 *)0x12001000 = 0x200; g->a = inter; g->b = omode; g->v = (*(volatile u64 *)0x12001000 >> 16) & 0xFF;
  GsPutIMR(0xff00); g->c = ff != 0; if (g->f) { DisableIntc(2); RemoveIntcHandler(2, g->g); g->f = 0; g->g = 0; }
  SetGsCrt(inter & 1, omode & 0xFF, ff & 1); break;
 case 1: *(volatile u64 *)0x12001000 = 0x100; break;
#ifndef VERSION_2001
 case 5: g = sceGsGetGParam();
#endif
 g->a = inter; g->b = omode; g->c = ff != 0; g->v = (*(volatile u64 *)0x12001000 >> 16) & 0xFF; SetGsCrt(inter & 1, omode & 0xFF, ff & 1); break;
 } }
