/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkAlign (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
void sceVif1PkAlign(u32 **k, s32 a, s32 n) { u32 m, e, c; a = (a + 2) & 31; m = 0xFFFFFFFFu >> (32 - a); c = (u32)*k; e = (c & ~m) + (n << 2); if (e < c) { u32 t = e + 1; e = t + m; } while ((u32)*k < e) *(*k)++ = 0; }
