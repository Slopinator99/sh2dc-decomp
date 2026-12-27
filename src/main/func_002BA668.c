/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef int s32; typedef unsigned int u32;
typedef struct { char p[0x118]; s32 x118; s32 p1; s32 x120; char p2[0x50]; s32 x174; char p3[0x44]; void *x1BC; char p4[12]; void *x1CC; char p5[12]; void *x1DC; } C;
#define MPEG_CTX C
#include "mpeg_2001.h"
extern char D_003CBF88[];
void func_002BA850(); void func_002B7EA0(); void func_002B7FB0();
void func_002BA668(V2001(C *c, s32 n)) { V2001(s32 n = c->x118;, ) if (MPG(x120)) func_002BA850(MPEG_A_ D_003CBF88, n); else if (MPG(x174) == 3) func_002B7EA0(MPEG_A_ MPG(x1BC), n - 1); else func_002B7FB0(MPEG_A_ MPG(x1CC), MPG(x1DC), n - 1); MPG(x120) = 0; }
