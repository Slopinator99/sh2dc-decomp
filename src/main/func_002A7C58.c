/* CC: ee-gcc -O2 -G0 */
/* sceGsSetDefClear (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libgs_types.h"

GsParam *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
typedef struct { u64 test, testA, prim, primA, rgba, rgbaA, xyz, xyzA, xyz2, xyz2A, tst2, tst2A; } Clr;
#define CHCR(a) (*(volatile u32 *)(a))
s32 sceGsSetDefClear(Clr *c, s16 zt, s16 x, s16 y, s16 w, s16 h, u8 r, u8 g, u8 b, u8 a, u32 z) {
 c->testA = 0x47; c->test = 0x30000; c->primA = 0; c->prim = 6; c->rgbaA = 1; c->rgba = (u64)r | ((u64)g << 8) | ((u64)b << 16) | ((u64)a << 24) | ((u64)0x3F800000 << 32);
 c->xyzA = 5; c->xyz = (u64)(x << 4) | ((u64)(y << 4) << 16) | ((u64)z << 32); c->xyz2A = 5; c->xyz2 = (u64)((x + w) << 4) | ((u64)((y + h) << 4) << 16) | ((u64)z << 32); c->tst2A = 0x47;
 if (zt) c->tst2 = ((u64)(zt & 3) << 17) | 0x10000; else c->tst2 = 0x30000; __asm__ volatile("sync"); return 6; }
