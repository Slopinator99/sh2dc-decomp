/* CC: ee-gcc -O2 -G0 --as296 */
/* sceGsSyncPath (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *sceGsGetGParam(void);
typedef u32 Q __attribute__((mode(TI)));
#define CHCR(a) (*(volatile u32 *)(a))
#define PR(s, a) wrapPrintf(s, CHCR(a));
#define CF __asm__ volatile("cfc2.ni %0,$29" : "=r"(v));
#define DUMP PR("\t<D1_CHCR=%08x:", 0x10009000) PR("D1_TADR=%08x:", 0x10009030) PR("D1_MADR=%08x:", 0x10009010) PR("D1_QWC=%08x>\r\n", 0x10009020) PR("\t<D2_CHCR=%08x:", 0x1000A000) PR("D2_TADR=%08x:", 0x1000A030) PR("D2_MADR=%08x:", 0x1000A010) PR("D2_QWC=%08x>\r\n", 0x1000A020) PR("\t<VIF1_STAT=%08x:", 0x10003C00) PR("GIF_STAT=%08x>\r\n", 0x10003020) return -1;
s32 func_002A81D8(s32 mode) { u32 t = 0, v; s32 r; if (mode == 0) {
 while (CHCR(0x10009000) & 0x100) if (t++ > 0x1000000) { wrapPrintf("sceGsSyncPath: DMA Ch.1 does not terminate\r\n"); DUMP }
 while (CHCR(0x1000A000) & 0x100) if (t++ > 0x1000000) { wrapPrintf("sceGsSyncPath: DMA Ch.2 does not terminate\r\n"); DUMP }
 while (CHCR(0x10003C00) & 0x1F000003) if (t++ > 0x1000000) { wrapPrintf("sceGsSyncPath: VIF1 does not terminate\r\n"); DUMP }
 CF while (v & 0x100) { if (t++ > 0x1000000) { wrapPrintf("sceGsSyncPath: VU1 does not terminate\r\n"); DUMP } CF }
 while (CHCR(0x10003020) & 0xC00) if (t++ > 0x1000000) { wrapPrintf("sceGsSyncPath: GIF does not terminate\r\n"); DUMP }
 return 0;
 }
 r = 0; if (CHCR(0x10009000) & 0x100) r |= 1; if (CHCR(0x1000A000) & 0x100) r |= 2; if (CHCR(0x10003C00) & 0x1F000003) r |= 4; CF if (v & 0x100) r |= 8; if (CHCR(0x10003020) & 0xC00) r |= 16; return r; }
