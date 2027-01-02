/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegResetIpu: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->mpeg); n = 0; } }
#define MPEG_CTX MpegCtx
#include "mpeg_2001.h"
void mpegResetIpu(MPEG_P) { V2001(c->bitsStale = 1; c->dcReset = 0;, mpeg_dcReset = 0; mpeg_bitsStale = 1;) DIntr(); V(0x1000F590) = V(0x1000F520) | 0x10000; V(0x1000B000) = 0; V(0x1000B400) = 0; V(0x1000D400) = 0; V(0x1000F590) = V(0x1000F520) & ~0x10000; EIntr(); V(0x1000B020) = 0; V(0x1000B420) = 0; V(0x1000D420) = 0; V(0x10002010) = 0x40000000; sceIpuSync(0, 0); }
