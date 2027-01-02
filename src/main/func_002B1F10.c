/* CC: ee-gcc -O2 -G0 */
/* sceMcInit (libmc): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
extern SifRpcClient D_01F22640; extern s32 D_01F23C00[3], D_01F226C0[], D_003B2094; typedef struct { s32 count, max_count, init_count, wait_threads, attr, option; } Sm;
s32 sceMcInit(void) { Sm s; s32 n, r; if (D_003B2094 < 0) { s.option = 0; s.init_count = 1; s.max_count = 1; D_003B2094 = CreateSema(&s); } sceMcSync(0, 0, 0); WaitSema(D_003B2094); sceSifInitRpc(0); for (;;) { if (sceSifBindRpc(&D_01F22640, 0x80000400, 0) < 0) { wrapPrintf("bind error libmc \n"); for (;;) ; } if (D_01F22640.serve) break; n = 0x100000; while (--n) ; } r = sceSifCallRpc(&D_01F22640, 0xFE, 0, D_01F226C0, 0x30, D_01F23C00, 12, 0, 0); SignalSema(D_003B2094); if (r < 0) { D_01F22640.serve = 0; return r - 100; } if (D_01F23C00[1] < 0x20A) { wrapPrintf("libmc: too old release of mcserv.irx\n"); D_01F22640.serve = 0; return -120; } if (D_01F23C00[2] < 0x20E) { wrapPrintf("libmc: too old release of mcman.irx\n"); D_01F22640.serve = 0; return -121; } return D_01F23C00[0]; }
