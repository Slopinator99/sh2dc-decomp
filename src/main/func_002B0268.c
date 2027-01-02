/* CC: ee-gcc -O2 -G0 */
/* loadFileBind: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }

typedef struct { u8 b[4]; } A4; extern SifRpcClient D_01F21340; extern s32 D_003B1260; extern A4 D_01F21140, D_01F21368;
s32 loadFileBind(void) { s32 n; if (D_003B1260 < 0) { for (;;) { if (sceSifBindRpc(&D_01F21340, 0x80000006, 0) < 0) return -1; if (D_01F21340.serve) { D_003B1260 = 0; if (sceSifCallRpc(&D_01F21340, 0xFF, 0, 0, 0, &D_01F21140, 4, 0, 0) < 0) return 0xFFFEFFFF; D_01F21368 = D_01F21140; return 0; } n = 0x100000; do ; while (--n != -1); } } return 0; }
