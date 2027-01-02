/* CC: ee-gcc -O2 -G0 */
/* sdCallbackInit: a name of ours, the original name is not known */
#include "types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }

extern s32 D_003B2308, D_003B230C, D_003B2310, D_003B2314, D_003B2318, D_003B231C, D_003B2320, D_003B2324, D_003B2328; extern u8 D_01F242C0[], D_004074F0[]; void sdCallbackThread(void); typedef struct { s32 status; void *func, *stack; s32 stack_size; void *gp_reg; s32 initial_priority; s32 p[2]; } Th;
s32 sdCallbackInit(s32 pr) {  struct { Th t; s32 id, p[3]; } z;  D_003B2308 = 0; D_003B230C = 0; D_003B2310 = 0; D_003B2314 = 0; D_003B2318 = 0; D_003B231C = 0; D_003B2320 = 0; D_003B2324 = 0; D_003B2328 = 0; sceSdRemote(1, 0xE620); z.t.func = (void *)sdCallbackThread; z.t.stack = D_01F242C0; z.t.stack_size = 0x1000; z.t.initial_priority = pr; z.t.gp_reg = D_004074F0; z.id = CreateThread(&z.t); if (StartThread(z.id, 0) < 0) { wrapPrintf("Can't start thread for streaming.\n"); return -1; } return z.id; }
