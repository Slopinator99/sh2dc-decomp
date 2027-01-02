/* CC: ee-gcc -O2 -G0 */
/* scePadInit (libpad): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
typedef struct { u8 *x0; s32 *x4; s32 x8, xC, x10, x14, x18; } U; extern U D_01F23E90[][4]; extern s32 D_003B2294, D_003B2290; 
extern SifRpcClient D_01F23E40[2];
s32 scePadInit(s32 a) { s32 v, n, m; D_003B2290 = 1; for (;;) { sceSifBindRpc(&D_01F23E40[0], 0x80000100, 0); if (D_01F23E40[0].x24) break; n = 0x10000; do ; while (--n != -1); } for (;;) { sceSifBindRpc(&D_01F23E40[1], 0x80000101, 0); if (D_01F23E40[1].x24) break; n = 0x10000; do ; while (--n != -1); } v = scePadGetModVersion(); m = v >> 8; if (m != 4) { if (D_003B2294) { wrapPrintf("libpad: Module version mismatch "); wrapPrintf("[libpad.a = %d.%d, padman.irx = %d.%d]\n", 4, 0, m, v & 0xFF); } return 0; } return padClearPorts(a); }
