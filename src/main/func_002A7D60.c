/* CC: ee-gcc -O2 -G0 */
/* sceGsPutDrawEnv (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
typedef struct { u64 FBP:9, p0:7, FBW:6, p1:2, PSM:6, p2:2, FBMSK:32; } Fr;
typedef struct { u64 ON:1, p:63; } B1;
typedef struct { u64 frame, frameA, zbuf, zbufA, xyo, xyoA, sci, sciA; B1 pmc; u64 pmcA; B1 cc; u64 ccA; B1 dt; u64 dtA; u64 test, testA; } Draw;
typedef struct { u64 test, testA, prim, primA, rgba, rgbaA, xyz, xyzA, xyz2, xyz2A, tst2, tst2A; } Clr;
typedef struct { u64 pmode, smode2, dispfb, display, bg; } Disp;
typedef struct { u64 FBP:9, p:55; } Fb;
typedef struct { u64 NLOOP:15, EOP:1, p:30, PRE:1, PRIM:11, FLG:2, NREG:4; u64 REGS0:4, REGS1:60; } Tag;
#define CHCR(a) (*(volatile u32 *)(a))
s32 func_002A7D60(u64 *p) { u32 t = 0; while (CHCR(0x1000A000) & 0x100) { if (t++ > 0x1000000) { wrapPrintf("sceGsPutDrawEnv: DMA Ch.2 does not terminate\r\n"); return -1; } }
 CHCR(0x1000A020) = (s32)(*p & 0x7FFF) + 1; if (((u32)p & 0x70000000) == 0x70000000) CHCR(0x1000A010) = ((u32)p & 0x0FFFFFFF) | 0x80000000; else CHCR(0x1000A010) = (u32)p & 0x0FFFFFFF; CHCR(0x1000A000) = 0x101; return 0; }
