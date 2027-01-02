/* CC: ee-gcc -O2 -G0 */
/* sceGsPutDrawEnv (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libgs_types.h"

GsParam *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
s32 func_002A7D60(u64 *p) { u32 t = 0; while (CHCR(0x1000A000) & 0x100) { if (t++ > 0x1000000) { wrapPrintf("sceGsPutDrawEnv: DMA Ch.2 does not terminate\r\n"); return -1; } }
 CHCR(0x1000A020) = (s32)(*p & 0x7FFF) + 1; if (((u32)p & 0x70000000) == 0x70000000) CHCR(0x1000A010) = ((u32)p & 0x0FFFFFFF) | 0x80000000; else CHCR(0x1000A010) = (u32)p & 0x0FFFFFFF; CHCR(0x1000A000) = 0x101; return 0; }
