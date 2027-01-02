/* CC: ee-gcc -O2 -G0 */
/* sceScfGetDateNotation (libscf): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "scf_2001.h"
#include "sce/sifrpc_types.h"

SifRpcPacket *sifRpcGetNextPacket(void *); SifRpcPacket *sifRpcGetPacket(void *); SifRpcPacket *sifRpcGetPacketByIndex(void *, s32); SifRpcServeData *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
int scfIsTestTool(void); void GetOsdConfigParam(void *); int GetOsdConfigParam2(void *, int, int); extern u8 D_003B22DB; int sceScfGetDateNotation(void) { struct { u32 a; u8 b; } s; int r; if (scfIsTestTool()) r = D_003B22DB; else { GetOsdConfigParam(&s.a); if (((s.a >> 13) & 7) == 0) r = 0; else { GetOsdConfigParam2(&s.b, 1, 1); r = (s.b >> 6) & 3; SCF_PRINT(scf_print_format, r) } } return r; }
