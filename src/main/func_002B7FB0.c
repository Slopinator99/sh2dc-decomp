/* CC: ee-gcc -O2 -G0 */
/* mpegOutputFieldPictures: a name of ours, the original name is not known */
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
void mpegOutputFieldPictures(MPEG_P_ MpegPicture *p, MpegPicture *q) { MPEG_LOCAL MpegPicture *t, *u; s32 k = 0; if (MPG(picture_structure) == 2) { t = p; u = q; k = 64; } else { t = q; u = p; } mpegCalcTimeStamps(MPEG_A_ t, &MPEG_H->pts, &MPEG_H->dts, &MPEG_H->flags); c->lastPts = MPEG_H->pts; c->lastFields = 1; mpegCalcTimeStamps(MPEG_A_ u, &MPEG_H->pts2nd, &MPEG_H->dts2nd, &MPEG_H->flags2nd); c->lastPts = MPEG_H->pts2nd; c->lastFields = 1; MPEG_H->flags |= k; MPEG_H->flags2nd |= k; c->dispWidth = t->dispWidth; c->dispHeight = t->dispHeight; c->dispCenterX[0] = t->dispCenterX[0]; c->dispCenterX[1] = u->dispCenterX[1]; c->dispCenterY[0] = t->dispCenterY[0]; c->dispCenterY[1] = u->dispCenterY[1]; if (mpegCheckImageSize(MPEG_A_ p) && p->decoded == 1 && q->decoded == 1) { p->mbHeight <<= 1; if (c->convert) mpegConvertFrame(MPEG_A_ p); else mpegCopyFrameRaw(MPEG_A_ p); p->mbHeight >>= 1; mpegMarkEnd(MPEG_A); } }
