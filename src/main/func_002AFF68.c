/* CC: ee-gcc -O2 -G0 */
/* sceSifInitIopHeap (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
extern int D_003B1258; extern int D_01F20F80[];
int sceSifInitIopHeap(void) { int i; for (;;) { if (sceSifBindRpc(D_01F20F80, 0x80000003, 0) < 0) return -1; if (D_01F20F80[9] != 0) { D_003B1258 = 0; break; } i = 0x100000; while (i-- != 0) ; } return 0; }
