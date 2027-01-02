/* CC: ee-gcc -O2 -G0 */
/* sceMcRename (libmc): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libmc_types.h"
#include "sce/sifrpc_types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
extern SifRpcClient D_01F22640; extern s32 D_01F23C00[3], D_003B2094, D_003B2090, D_01F22668, D_01F2266C, D_01F22670; extern u8 D_01F22B40[], D_01F22C00[]; extern char D_01F22680[];
extern McCallArgs D_01F226C0; extern McNameArgs D_01F226F0;
#define HEAD if (PollSema(D_003B2094) < 0) return -200; if (!D_01F22640.serve) { SignalSema(D_003B2094); return -100; }
#define NAME(c) if (c) { SignalSema(D_003B2094); return -210; }
#define CALL(fn, buf, sz, cb, arg, id) r = sceSifCallRpc(&D_01F22640, fn, 1, &buf, sz, D_01F23C00, 4, cb, arg); if (r == 0) D_003B2090 = id; else SignalSema(D_003B2094); return r;
#define SN strncpy(D_01F226F0.name, name, 0x3FF);
#define SZ D_01F226F0.name[0x3FF] = 0;
typedef struct { u8 p[32]; char name[32]; } Fi;
extern u8 D_01F226A0[];
s32 sceMcRename(s32 port, s32 slot, char *name, char *to) { s32 r; HEAD NAME(!name || !*name || !to) D_01F226F0.port = port; D_01F226F0.slot = slot; D_01F226F0.flags = 16; SN SZ strncpy(((Fi *)D_01F22680)->name, to, 32); ((Fi *)D_01F22680)->name[31] = 0; D_01F226F0.param = D_01F22680; FlushCache(0); CALL(14, D_01F226F0, 0x414, 0, 0, 19) }
