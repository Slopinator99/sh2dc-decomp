/* CC: ee-gcc -O2 -G0 */
/* loadElfCommon: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"
#include "sce/fileio_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }

extern LoadModuleArgs D_01F21140; extern SifRpcClient D_01F21340;
s32 loadElfCommon(char *a, char *b, s32 *r, s32 m) { if (loadFileBind() < 0) return 0xFFFF0000; if (loadFileCheckVersion()) return 0xFFFEFFFC; strncpy((char *)&D_01F21140.p, a, 0xFC); D_01F21140.p[251] = 0; strncpy((char *)&D_01F21140.a, b, 0xFC); D_01F21140.a[251] = 0; if (sceSifCallRpc(&D_01F21340, m, 0, &D_01F21140, 0x200, &D_01F21140, 16, 0, 0) < 0) return 0xFFFEFFFF; if (D_01F21140.x0 == 0) return 0xFFFEFFFD; r[0] = D_01F21140.x0; r[1] = D_01F21140.x4; return 0; }
