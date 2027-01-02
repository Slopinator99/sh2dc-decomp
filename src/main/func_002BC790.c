/* CC: ee-gcc -O2 -G0 */
/* sceVif0PkRef (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
void sceVif0PkRef(u32 **k, u32 a, u32 b, u32 c, u32 d, u32 e) { sceVif0PkTerminate(k); b |= 0x30000000; *(*k)++ = e | b; *(*k)++ = a & 0x9FFFFFFF; *(*k)++ = c; *(*k)++ = d; }
