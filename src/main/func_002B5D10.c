/* CC: ee-gcc -O2 -G0 */
/* mpegSkippedMacroblock: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define MPEG_B MpegMacroBuf
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
s32 mpegSkippedMacroblock(MPEG_P_ s32 pmv[2][2][2], s32 *mt, s32 *fs, s32 *ty) { s32 r = 1; MPG(b)[MPG(mbIndex)].skipped = 1; MPG(dcReset) = 1; if (MPG(picture_coding_type) == 2) pmv[0][0][0] = pmv[0][0][1] = pmv[1][0][0] = pmv[1][0][1] = 0; if (MPG(picture_structure) == 3) *mt = 2; else { *mt = 1; fs[0] = fs[1] = MPG(picture_structure) == 2; } if (MPG(picture_coding_type) == 1) { mpegError(MPEG_A_ "skiped macroblock in I picure is not allowed"); r = 0; } *ty &= ~1; return r; }
