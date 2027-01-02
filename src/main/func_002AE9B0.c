/* CC: ee-gcc -O2 -G0 */
/* sceDopen (libfileio): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
struct Ent { int a, b, c, d; }; extern struct Ent D_01F20CC0[]; extern int D_003B1240, D_003B1248; struct Ent *fsAllocIob(void);
int sceDopen(int x) { struct Ent *e; int r; 
#ifndef VERSION_2001
fsLock(9);
if (D_003B1240 == 0) sceFsInit();
fsUnlock();
#endif
e = fsAllocIob(); if (e == 0) return -19; r = fsCallWithPath(x, 9); if (r < 0) { WaitSema(D_003B1248); e->b = 0; SignalSema(D_003B1248); return r; } { WaitSema(D_003B1248); e->a = r; r = e - D_01F20CC0; SignalSema(D_003B1248); return r; } return r; }
