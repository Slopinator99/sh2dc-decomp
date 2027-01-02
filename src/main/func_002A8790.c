/* CC: ee-gcc -O2 -G0 */
/* sceIpuRestartDMA (libipu): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
typedef struct { u32 a0, a4, a8, aC, a10, a14, a18, a1C; } Ip;
void sceIpuRestartDMA(Ip *p) { u32 c = p->a1C; u32 lo = c & 0x7F; u32 n = ((c >> 16) & 3) + ((c >> 8) & 15); u32 a = p->a0 - n * 16; u32 b = p->a8 + n;
 if (p->a10 && p->a14) { CHCR(0x1000B010) = p->a10; CHCR(0x1000B020) = p->a14; ipuSetD3Chcr(p->a18 | 0x100); } while (*(volatile s32 *)0x10002010 < 0) ; CHCR(0x10002000) = lo; while (*(volatile s32 *)0x10002010 < 0) ;
 if (a && b) { CHCR(0x1000B410) = a; CHCR(0x1000B430) = p->a4; CHCR(0x1000B420) = b; ipuSetD4Chcr(p->aC | 0x100); } }
