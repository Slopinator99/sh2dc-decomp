/* CC: ee-gcc -O2 -G0 */
/* sceScfGetDateNotation (libscf): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; s32 dest; s32 cid; u32 opt; s32 rec; s32 pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; s32 x24; };
struct Sd { s32 x0; void *(*func)(s32, s32, s32); s32 buf; s32 size; void *(*cfunc)(); s32 cbuf; s32 x18; Cd *x1C; s32 x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { s32 src, dest, size, attr; } Dma;
Pkt *sifRpcGetNextPacket(void *); Pkt *sifRpcGetPacket(void *); Pkt *sifRpcGetPacketByIndex(void *, s32); Sd *sifRpcFindServer(s32, void *);
extern s32 D_01F1FB80[];
typedef u8 C2; int scfIsTestTool(void); void GetOsdConfigParam(void *); int GetOsdConfigParam2(void *, int, int); extern u8 D_003B22DB; int sceScfGetDateNotation(void) { struct { u32 a; u8 b; } s; int r; if (scfIsTestTool()) r = D_003B22DB; else { GetOsdConfigParam(&s.a); if (((s.a >> 13) & 7) == 0) r = 0; else { GetOsdConfigParam2(&s.b, 1, 1); r = (s.b >> 6) & 3; SCF_PRINT(scf_print_format, r) } } return r; }
