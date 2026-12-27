/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef struct { s32 n; u8 _4[0x1C]; u8 b[0x20]; } B; typedef struct { s32 x0; u32 *x4; u8 * x8; s32 xC, x10, x14, x18; } U; typedef struct { s32 s; s32 d; s32 n, m; } Sd;
extern U D_01F23E90[][4]; extern s32 D_003B2294; extern char D_003CC0D0[]; s32 func_002A93C0(s32); u32 func_002A93E0(Sd *, s32); void func_002A9918(void *, s32); s32 func_001EA410(const char *, ...);
V2001(s32, void) func_002BB160(s32 a, s32 b) {  u32 *q = D_01F23E90[a][b].x4; s32 r, n; u32 dst; Sd sd[16]; if (V2001(D_01F23E90[a][b].xC != 0 &&, ) func_002A93C0(D_01F23E90[a][b].xC) >= 0) { if (D_003B2294) func_001EA410(D_003CC0D0); return V2001(0, ); } *q += 1; dst = (u32)D_01F23E90[a][b].x8 + ((*q & 1) << 5); func_002A9918(q, q + 8); sd[0].d = dst; sd[0].s = q; sd[0].n = 32; sd[0].m = 0; r = func_002A93E0(sd, 1); if (r == 0) { if (D_003B2294) func_001EA410(D_003CC0D0); V2001(return 0;, ) } D_01F23E90[a][b].xC = r; V2001(return 1;, ) }
