/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkCloseGifTag (libpkt): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libpkt_types.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
void sceVif1PkCloseGifTag(PacketWords *pk) { u64 *t = (u64 *)pk->gif; u64 v = *t; u32 n = ((u64 *)pk->cur - t) - 2; u64 f = (v >> 58) & 3; u32 *p = pk->cur; if (f != 1) n >>= 1; if (f != 2) { u32 r = v >> 60; if (r == 0) r = 16; n = (n + r - 1) / r; } *t = v + n; pk->gif = 0; { u32 *q = pk->cur; while ((u32)q & 0xC) *q++ = 0; pk->cur = q; } }
