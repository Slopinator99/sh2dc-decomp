/* CC: ee-gcc -O2 -G0 */
/* cdScmdCheck: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003AEE2C; extern s32 D_003AEE18, D_003AEE10, D_01F1D1D0, D_01F1D1D8[], D_003AEE48; extern SifRpcClient D_003B0848; void sceSifInitRpc(s32);
s32 cdScmdCheck(s32 a) { s32 n; cdCreateSemas(); if (D_003AEE2C != PollSema(D_003AEE2C)) { if (D_003AEE10 > 0) kprintf("Scmd fail sema cur_cmd:%d keep_cmd:%d\n", a, D_003AEE18); return 0; } D_003AEE18 = a; ReferThreadStatus(D_01F1D1D0, D_01F1D1D8); if (sceCdSyncS(1)) { SignalSema(D_003AEE2C); return 0; } sceSifInitRpc(0); if (D_003AEE48 >= 0) return 1; for (;;) { if (sceSifBindRpc(&D_003B0848, 0x80000593, 0) < 0) { if (D_003AEE10 > 0) kprintf("Libcdvd bind err S cmd\n"); n = 0x100000; do ; while (--n != -1); continue; } if (D_003B0848.serve) break; n = 0x100000; do ; while (--n != -1); } D_003AEE48 = 0; return 1; }
