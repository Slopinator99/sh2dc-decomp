/* CC: ee-gcc -O2 -G0 */
/* mpegReadMotionVectors: a name of ours, the original name is not known */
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
void mpegReadMotionVector(MPEG_T_ s32 *, s32 *, s32, s32, s32, s32, s32);
void mpegReadMotionVectors(MPEG_P_ s32 (*pmv)[2][2], s32 *dv, s32 (*fs)[2], s32 s, s32 cnt, s32 fmt, s32 hr, s32 vr, s32 dmv, s32 sc) { if (cnt == 1) { if (fmt == 0 && !dmv) { fs[1][s] = fs[0][s] = mpegGetBits(MPEG_A_ 1); } mpegReadMotionVector(MPEG_A_ pmv[0][s], dv, hr, vr, dmv, sc, 0); pmv[1][s][0] = pmv[0][s][0]; pmv[1][s][1] = pmv[0][s][1]; } else { fs[0][s] = mpegGetBits(MPEG_A_ 1); mpegReadMotionVector(MPEG_A_ pmv[0][s], dv, hr, vr, dmv, sc, 0); fs[1][s] = mpegGetBits(MPEG_A_ 1); mpegReadMotionVector(MPEG_A_ pmv[1][s], dv, hr, vr, dmv, sc, 0); } }
