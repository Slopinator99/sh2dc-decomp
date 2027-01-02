/* CC: ee-gcc -O2 -G0 */
/* sceIpuInit (libipu): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
extern volatile Q D_003B0970[5], D_003B09C0[2];
#define IW while (*(volatile s32 *)0x10002010 < 0) ;
#define FF (*(volatile Q *)0x10007010)
void ipuInitSetD4Chcr(u32);
void sceIpuInit(void) { ipuInitSetD4Chcr(1); CHCR(0x10002010) = 0x40000000; IW CHCR(0x10002000) = 0; IW FF = D_003B0970[0]; FF = D_003B0970[1]; FF = D_003B0970[2]; FF = D_003B0970[3]; FF = D_003B0970[4]; FF = D_003B0970[4]; FF = D_003B0970[4]; FF = D_003B0970[4]; CHCR(0x10002000) = 0x50000000; IW CHCR(0x10002000) = 0x58000000; IW
 FF = D_003B09C0[0]; FF = D_003B09C0[1]; CHCR(0x10002000) = 0x60000000; IW CHCR(0x10002000) = 0x90000000; IW CHCR(0x10002010) = 0x40000000; IW CHCR(0x10002000) = 0; IW }
