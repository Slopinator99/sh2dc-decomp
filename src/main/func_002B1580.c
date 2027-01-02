/* CC: ee-gcc -O2 -G0 */
/* tlbInit32MB: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

typedef struct { s32 a, b, c, d; } Te; typedef struct { s32 n0, n1, n2, w; Te *t0, *t1, *t2; } Tb; extern Tb D_003B1888; void _SetTLBEntry(s32, s32, s32, s32, s32);
#define LP for (; i < n; i++, e++) _SetTLBEntry(i, e->a, e->b, e->c, e->d);
#define OV(s) if (n > 48) { scePrintf(s); Exit(1); }
s32 tlbInit32MB(void) { register s32 i __asm__("$25"); s32 n, j; Te *e; Tb *t = &D_003B1888; scePrintf("# TLB spad=0 kernel=1:%d default=%d:%d extended=%d:%d\n", D_003B1888.n0 - 1, D_003B1888.n0, D_003B1888.n0 + D_003B1888.n1 - 1, D_003B1888.n0 + D_003B1888.n1, D_003B1888.n0 + D_003B1888.n1 + D_003B1888.n2 - 1); __asm__ volatile ("mtc0 $0,$6\n\tsync.p"); i = 0; n = D_003B1888.n0; OV("# TLB over flow (1)") e = D_003B1888.t0; LP n = i + D_003B1888.n1; OV("# TLB over flow (2)") e = D_003B1888.t1; LP D_003B1888.w = i; __asm__ volatile ("mtc0 %0,$6\n\tsync.p" : : "r"(i)); if (D_003B1888.n2 > 0) { n = i + D_003B1888.n2; OV("# TLB over flow (3)") e = D_003B1888.t2; LP } for (j = i; j < 48; j++) _SetTLBEntry(j, 0, 0xE0000000 + (j << 13), 0, 0); return i; }
