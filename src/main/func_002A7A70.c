/* CC: ee-gcc -O2 -G0 */
/* sceGsSetDefDrawEnv (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libgs_types.h"

GsParam *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
s32 sceGsSetDefDrawEnv(GsDrawEnv *d, s16 psm, s16 w, s16 h, s16 zt, s16 zp) {
 d->frameA = 0x4C; d->frame = ((u64)(((w + 63) >> 6) & 63) << 16) | ((u64)(psm & 15) << 24); d->zbufA = 0x4E;
 if (zt == 0) d->zbuf = (s64)(s16)sceGszbufaddr(psm, w, h) | ((u64)(zp & 15) << 24) | ((u64)1 << 32); else d->zbuf = (s64)(s16)sceGszbufaddr(psm, w, h) | ((u64)(zp & 15) << 24);
 d->xyoA = 0x18; d->xyo = ((u64)(0x800 - (s64)(s16)(w >> 1)) << 4) | ((u64)(0x800 - (s64)(s16)(h >> 1)) << 36); d->sciA = 0x40; d->sci = ((u64)(w - 1) << 16) | ((u64)(h - 1) << 48);
 d->pmcA = 0x1A; d->pmc.ON = 1; d->ccA = 0x46; d->cc.ON = 1; d->dtA = 0x45; if (psm & 2) d->dt.ON = 1; else d->dt.ON = 0; d->testA = 0x47; if (zt) d->test = ((u64)(zt & 3) << 17) | 0x10000; else d->test = 0x30000;
 __asm__ volatile("sync"); return 8; }
