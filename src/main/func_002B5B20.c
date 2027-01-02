/* CC: ee-gcc -O2 -G0 */
/* mpegDecodeSlice: a name of ours, the original name is not known */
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
s32 mpegDecodeSlice(V2001(MpegCtx *c, s32 no), s32 n) { s32 pmv[2][2][2], fs[4], dm[4], mba, inc, a, b, e, r; mba = 0; inc = 0; r = mpegStartSlice(MPEG_A_ n, &mba, &inc, pmv); if (r) return r; MPG(error) = 0; for (;;) { if (mba >= n) return 0; MPG(b)[MPG(mbIndex)].skipped = 0; if (!mpegIpuWaitInput(MPEG_A)) return 2; if (inc == 0) { if (!mpegPeekBits(MPEG_A_ 23) || MPG(error)) { MPG(error) = 0; return 3; } inc = mpegGetMacroblockInc(MPEG_A); if (MPG(error)) { MPG(error) = 0; return 1; } } if (mba >= n) { mpegError(MPEG_A_ "Too many macroblocks in picture"); return 2; } if (inc == 1) { if (!mpegDecodeMacroblock(MPEG_A_ &a, &b, &e, pmv, fs, dm)) { MPG(error) = 0; return 1; } } else { if (!mpegSkippedMacroblock(MPEG_A_ pmv, &b, fs, &a)) { MPG(error) = 0; return 2; } } if (!mpegPredictMacroblock(MPEG_A_ mba, inc, a, b, pmv, fs, dm)) { MPG(error) = 0; return 2; } if (mba) mpegRunMotionComp(MPEG_A_ MPG(mbIndex) ^ 1); mba++; MPG(mbIndex) ^= 1; inc--; } }
