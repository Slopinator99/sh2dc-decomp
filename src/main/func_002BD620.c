/* CC: ee-gcc -O2 -G0 */
/* sceSdRemoteInit (libsdr): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }

extern SifRpcClient D_01F24280; void FlushCache(s32);
s32 sceSdRemoteInit(void) { s32 n; sceSifInitRpc(0); do { if (sceSifBindRpc(&D_01F24280, 0x80000701, 0) < 0) { wrapPrintf("error \n"); for (;;) ; } n = 10000; do ; while (--n != -1); } while (D_01F24280.serve == 0); FlushCache(0); return 1; }
