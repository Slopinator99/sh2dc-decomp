/* CC: ee-gcc -O2 -G0 */
/* scePadSetVrefParam (libpad): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }

typedef struct { u8 b[12]; } A12; typedef struct { s32 cmd, port, slot; A12 param; s32 x18, result; s32 p[24]; } Ps; extern Ps D_01F24080; extern SifRpcClient D_01F23E40;
s32 scePadSetVrefParam(s32 port, s32 slot, A12 *a) { D_01F24080.cmd = 11; D_01F24080.port = port; D_01F24080.slot = slot; D_01F24080.param = *a; if (sceSifCallRpc(&D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0) return 0; if (D_01F24080.result == 1) scePadSetReqState(port, slot, 2); return D_01F24080.result; }
