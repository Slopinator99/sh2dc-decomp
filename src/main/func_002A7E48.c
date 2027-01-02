/* CC: ee-gcc -O2 -G0 --cc01 */
/* sceGsSetDefDBuff (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

/* */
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

typedef struct { Disp disp[2]; Tag tag0; Draw draw0; Clr clr0; Tag tag1; Draw draw1; Clr clr1; } Db;
void sceGsSetDefDBuff(Db *d, s16 psm, s16 w, s16 h, s16 zt, s16 zp, s16 clear) { Gp *g = sceGsGetGParam(); s32 n; s16 q; sceGsSetDefDispEnv(&d->disp[0], psm, w, h, 0, 0); sceGsSetDefDispEnv(&d->disp[1], psm, w, h, 0, 0); sceGsSetDefDrawEnv(&d->draw0, psm, w, h, zt, zp); sceGsSetDefDrawEnv(&d->draw1, psm, w, h, zt, zp);
 if (clear) { sceGsSetDefClear(&d->clr0, zt, 0x800 - (w >> 1), 0x800 - (h >> 1), w, h, 0, 0, 0, 0, 0); sceGsSetDefClear(&d->clr1, zt, 0x800 - (w >> 1), 0x800 - (h >> 1), w, h, 0, 0, 0, 0, 0); }
 *(Q *)&d->tag0 = 0; d->tag0.NLOOP = clear ? 14 : 8; d->tag0.EOP = 1; d->tag0.NREG = 1; d->tag0.REGS0 = 14; *(Q *)&d->tag1 = 0; d->tag1.NLOOP = clear ? 14 : 8; d->tag1.EOP = 1; d->tag1.NREG = 1; d->tag1.REGS0 = 14;
 n = sceGszbufaddr(psm, w, h); if ((g->a == 1 && g->c == 1) || g->a == 0) { s32 m = n >> 1; q = m; ((Fb *)&d->disp[1].dispfb)->FBP = q; ((Fr *)&d->draw0.frame)->FBP = m; } }
