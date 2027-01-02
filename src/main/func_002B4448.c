/* CC: ee-gcc -O2 -G0 */
/* mpegRunMotionComp: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

 

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }

#define MPEG_B MpegMacroBuf
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
void mpegRunMotionComp(MPEG_P_ s32 i) { s32 k; if (MPG(b)[i].pending) { for (k = 0; k < MPG(b)[i].n; k++) { MPG(b)[i].f1[k](&MPG(b)[i].m1[k]); MPG(b)[i].f2[k](&MPG(b)[i].m2[k]); } } if (MPG(b)[i].intra && MPG(b)[i].skipped) mpegError(MPEG_A_ "intra && skip MB"); if (MPG(b)[i].intra) func_002B53B8(MPG(b)[i].out, MPG(b)[i].coef); else if (MPG(b)[i].skipped) func_002B53B8(MPG(b)[i].out, MPG(mbWork)); else mpegAddResidual(MPG(b)[i].out, MPG(mbWork), MPG(b)[i].coef); }
