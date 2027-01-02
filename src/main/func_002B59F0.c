/* CC: ee-gcc -O2 -G0 */
/* mpegStartSlice: a name of ours, the original name is not known */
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
s32 mpegStartSlice(MPEG_P_ s32 n, s32 *mba, s32 *inc, s32 pmv[2][2][2]) { s32 code, q, v; MPG(error) = 0; mpegNextStartCode(MPEG_A); code = mpegPeekBits(MPEG_A_ 32); if ((u32)(code - 0x101) >= 0xAF) { mpegErrorf(MPEG_A_ "slice_start_code(0x%08x) out of range", code); return 2; } mpegSkipBits(MPEG_A_ 32); q = mpegSliceHeader(MPEG_A); v = *inc = mpegGetMacroblockInc(MPEG_A); if (MPG(error)) { mpegError(MPEG_A_ "_sliceA0(): error happens"); return 1; } *mba = ((q << 7) + (code & 0xFF) - 1) * MPG(mbWidth) + v - 1; *inc = 1; MPG(dcReset) = 1; pmv[0][0][0] = pmv[0][0][1] = pmv[1][0][0] = pmv[1][0][1] = 0; pmv[0][1][0] = pmv[0][1][1] = pmv[1][1][0] = pmv[1][1][1] = 0; return 0; }
