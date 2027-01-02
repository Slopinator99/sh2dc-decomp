/* CC: ee-gcc -O2 -G0 */
/* sceIpuRestartDMA (libipu): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
typedef struct { u64 FBP:9, p0:7, FBW:6, p1:2, PSM:6, p2:2, FBMSK:32; } Fr;
typedef struct { u64 ON:1, p:63; } B1;
typedef struct { u64 frame, frameA, zbuf, zbufA, xyo, xyoA, sci, sciA; B1 pmc; u64 pmcA; B1 cc; u64 ccA; B1 dt; u64 dtA; u64 test, testA; } Draw;
typedef struct { u64 test, testA, prim, primA, rgba, rgbaA, xyz, xyzA, xyz2, xyz2A, tst2, tst2A; } Clr;
typedef struct { u64 pmode, smode2, dispfb, display, bg; } Disp;
typedef struct { u64 FBP:9, p:55; } Fb;
typedef struct { u64 NLOOP:15, EOP:1, p:30, PRE:1, PRIM:11, FLG:2, NREG:4; u64 REGS0:4, REGS1:60; } Tag;
#define CHCR(a) (*(volatile u32 *)(a))
typedef struct { u32 a0, a4, a8, aC, a10, a14, a18, a1C; } Ip;
void sceIpuRestartDMA(Ip *p) { u32 c = p->a1C; u32 lo = c & 0x7F; u32 n = ((c >> 16) & 3) + ((c >> 8) & 15); u32 a = p->a0 - n * 16; u32 b = p->a8 + n;
 if (p->a10 && p->a14) { CHCR(0x1000B010) = p->a10; CHCR(0x1000B020) = p->a14; ipuSetD3Chcr(p->a18 | 0x100); } while (*(volatile s32 *)0x10002010 < 0) ; CHCR(0x10002000) = lo; while (*(volatile s32 *)0x10002010 < 0) ;
 if (a && b) { CHCR(0x1000B410) = a; CHCR(0x1000B430) = p->a4; CHCR(0x1000B420) = b; ipuSetD4Chcr(p->aC | 0x100); } }
