/* CC: ee-gcc -O2 -G0 */
/* mpegReadMotionVector: a name of ours, the original name is not known */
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
void mpegReadMotionVector(MPEG_P_ s32 *pmv, s32 *dv, s32 hr, s32 vr, s32 dmv, s32 sc, s32 full) { s32 m, r; m = mpegIpuVdec(MPEG_A_ 2); r = (hr && m) ? mpegGetBits(MPEG_A_ hr) : 0; mpegDecodeMotionVector(&pmv[0], hr, m, r, full); if (dmv) dv[0] = mpegGetMotionResidual(MPEG_A); m = mpegIpuVdec(MPEG_A_ 2); r = (vr && m) ? mpegGetBits(MPEG_A_ vr) : 0; if (sc) pmv[1] >>= 1; mpegDecodeMotionVector(&pmv[1], vr, m, r, full); if (sc) pmv[1] <<= 1; if (dmv) dv[1] = mpegGetMotionResidual(MPEG_A); }
