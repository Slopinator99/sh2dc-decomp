/* CC: ee-gcc -O2 -G0 --as296 */
/* sceMpegInit (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
void sceMpegInit(void) { DIntr(); V(0x1000F590) = V(0x1000F520) | 0x10000; V(0x1000B000) &= ~0x100; V(0x1000B400) &= ~0x100; V(0x1000F590) = V(0x1000F520) & ~0x10000; EIntr(); V(0x1000B020) = 0; V(0x1000B420) = 0; sceIpuInit(); }
