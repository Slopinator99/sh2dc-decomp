/* CC: ee-gcc -O2 -G0 */
/* sceIpuInit (libipu): named after the public Sony SDK function that does the same */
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
extern volatile Q D_003B0970[5], D_003B09C0[2];
#define IW while (*(volatile s32 *)0x10002010 < 0) ;
#define FF (*(volatile Q *)0x10007010)
void ipuInitSetD4Chcr(u32);
void sceIpuInit(void) { ipuInitSetD4Chcr(1); CHCR(0x10002010) = 0x40000000; IW CHCR(0x10002000) = 0; IW FF = D_003B0970[0]; FF = D_003B0970[1]; FF = D_003B0970[2]; FF = D_003B0970[3]; FF = D_003B0970[4]; FF = D_003B0970[4]; FF = D_003B0970[4]; FF = D_003B0970[4]; CHCR(0x10002000) = 0x50000000; IW CHCR(0x10002000) = 0x58000000; IW
 FF = D_003B09C0[0]; FF = D_003B09C0[1]; CHCR(0x10002000) = 0x60000000; IW CHCR(0x10002000) = 0x90000000; IW CHCR(0x10002010) = 0x40000000; IW CHCR(0x10002000) = 0; IW }
