/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s16 a, b, c; u16 v; s32 f, g; } Gp; Gp *func_002A7600(void);
typedef u32 Q __attribute__((mode(TI)));
typedef struct { u64 FBP:9, p0:7, FBW:6, p1:2, PSM:6, p2:2, FBMSK:32; } Fr;
typedef struct { u64 ON:1, p:63; } B1;
typedef struct { u64 frame, frameA, zbuf, zbufA, xyo, xyoA, sci, sciA; B1 pmc; u64 pmcA; B1 cc; u64 ccA; B1 dt; u64 dtA; u64 test, testA; } Draw;
typedef struct { u64 test, testA, prim, primA, rgba, rgbaA, xyz, xyzA, xyz2, xyz2A, tst2, tst2A; } Clr;
typedef struct { u64 pmode, smode2, dispfb, display, bg; } Disp;
typedef struct { u64 FBP:9, p:55; } Fb;
typedef struct { u64 NLOOP:15, EOP:1, p:30, PRE:1, PRIM:11, FLG:2, NREG:4; u64 REGS0:4, REGS1:60; } Tag;
#define CHCR(a) (*(volatile u32 *)(a))
s32 func_002A7A70(Draw *d, s16 psm, s16 w, s16 h, s16 zt, s16 zp) {
 d->frameA = 0x4C; d->frame = ((u64)(((w + 63) >> 6) & 63) << 16) | ((u64)(psm & 15) << 24); d->zbufA = 0x4E;
 if (zt == 0) d->zbuf = (s64)(s16)func_002A79A8(psm, w, h) | ((u64)(zp & 15) << 24) | ((u64)1 << 32); else d->zbuf = (s64)(s16)func_002A79A8(psm, w, h) | ((u64)(zp & 15) << 24);
 d->xyoA = 0x18; d->xyo = ((u64)(0x800 - (s64)(s16)(w >> 1)) << 4) | ((u64)(0x800 - (s64)(s16)(h >> 1)) << 36); d->sciA = 0x40; d->sci = ((u64)(w - 1) << 16) | ((u64)(h - 1) << 48);
 d->pmcA = 0x1A; d->pmc.ON = 1; d->ccA = 0x46; d->cc.ON = 1; d->dtA = 0x45; if (psm & 2) d->dt.ON = 1; else d->dt.ON = 0; d->testA = 0x47; if (zt) d->test = ((u64)(zt & 3) << 17) | 0x10000; else d->test = 0x30000;
 __asm__ volatile("sync"); return 8; }
