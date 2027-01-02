/* CC: ee-gcc -O2 -G0 */
/* cdNcmdCheck: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003AEE28; extern s32 D_003AEE1C, D_003AEE10, D_01F1D1D0, D_01F1D1D8[], D_003AEE38; extern SifRpcClient D_003AFFD0; void sceSifInitRpc(s32);
s32 cdNcmdCheck(s32 a) { s32 n; cdCreateSemas(); if (D_003AEE28 != PollSema(D_003AEE28)) { if (D_003AEE10 > 0) kprintf("Ncmd fail sema cur_cmd:%d keep_cmd:%d\n", a, D_003AEE1C); return 0; } D_003AEE1C = a; ReferThreadStatus(D_01F1D1D0, D_01F1D1D8); if (sceCdSync(1)) { SignalSema(D_003AEE28); return 0; } sceSifInitRpc(0); if (D_003AEE38 >= 0) return 1; for (;;) { if (sceSifBindRpc(&D_003AFFD0, 0x80000595, 0) < 0) { if (D_003AEE10 > 0) kprintf("Libcdvd bind err N CMD\n"); n = 0x100000; do ; while (--n != -1); continue; } if (D_003AFFD0.serve) break; n = 0x100000; do ; while (--n != -1); } D_003AEE38 = 0; return 1; }
