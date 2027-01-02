/* CC: ee-gcc -O2 -G0 */
/* mpegGetMacroblockInc: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
s32 mpegGetMacroblockInc(MPEG_P) { s32 n = 0, z, m; u32 k; do { k = mpegIpuVdec(MPEG_A_ 0); switch (k) { case 0x22: m = 1; break; case 0x23: m = 1; n += 0x21; break; case 0: z = mpegPeekBits(MPEG_A_ 11); if (MPG(isMpeg2) && z == 15) { mpegSkipBits(MPEG_A_ 11); m = 1; break; } mpegErrorf(MPEG_A_ "Invalid macroblock_address_increment code(0x%08x)", k); MPG(error) = 1; return 1; default: n += k; m = 0; break; } } while (m); return n; }
