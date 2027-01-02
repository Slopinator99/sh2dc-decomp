/* CC: ee-gcc -O2 -G0 */
/* sceSifRebootIop (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#ifdef VERSION_2001
#define kprintf wrapPrintf /* the 2001 release uses another one here */
#endif


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }


s32 sceSifInitRpc();
void sceSifExitRpc();
s32 sceSifResetIop();
s32 sceSifRebootIop(char *s) { char buf[0x50], *d, *p; u32 n, m; char *t = "rom0:UDNL "; for (p = s; *p; p++) ;  if ((u32)(p + 11 - s) > 0x50) { kprintf("too long parameter '%s'\n", s); return 0; } sceSifInitRpc(0); sceSifExitRpc(); d = buf; while (*t) *d++ = *t++; while (*s) *d++ = *s++; *d = 0; return sceSifResetIop(buf, 0); }
