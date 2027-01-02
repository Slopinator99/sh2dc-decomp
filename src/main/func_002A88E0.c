/* CC: ee-gcc -O2 -G0 */
/* sceIpuSync (libipu): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/libgs_types.h"

GsParam *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
s32 sceIpuSync(s32 m) { s32 r = 0; switch (m) { case 0: while (*(volatile s32 *)0x10002010 < 0) ; r = 0; break; case 1: r = CHCR(0x10002010) >> 31; break; } return r; }
