/* CC: ee-gcc -O2 -G0 */
/* mpegOutputFramePicture: a name of ours, the original name is not known */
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
void mpegOutputFramePicture(MPEG_P_ MpegPicture *p) { MPEG_LOCAL sceMpeg *q = MPEG_H; mpegCalcTimeStamps(MPEG_A_ p, &q->pts, &q->dts, &q->flags); c->lastPts = MPEG_H->pts; c->lastFields = D_003B2100[(s32)(MPEG_H->flags >> 5) & 15]; c->dispWidth = p->dispWidth; c->dispHeight = p->dispHeight; c->dispCenterX[0] = p->dispCenterX[0]; c->dispCenterX[1] = p->dispCenterX[1]; c->dispCenterX[2] = p->dispCenterX[2]; c->dispCenterY[0] = p->dispCenterY[0]; c->dispCenterY[1] = p->dispCenterY[1]; c->dispCenterY[2] = p->dispCenterY[2]; if (mpegCheckImageSize(MPEG_A_ p) && p->decoded == 1) { if (c->convert) mpegConvertFrame(MPEG_A_ p); else mpegCopyFrameRaw(MPEG_A_ p); mpegMarkEnd(MPEG_A); } }
