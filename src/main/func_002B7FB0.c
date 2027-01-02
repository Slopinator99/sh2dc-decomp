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
void mpegOutputFieldPictures(MPEG_P_ MpegPicture *p, MpegPicture *q) { MPEG_LOCAL MpegPicture *t, *u; s32 k = 0; if (MPG(x174) == 2) { t = p; u = q; k = 64; } else { t = q; u = p; } mpegCalcTimeStamps(MPEG_A_ t, &MPEG_H->pts, &MPEG_H->dts, &MPEG_H->flags); c->x80 = MPEG_H->pts; c->x88 = 1; mpegCalcTimeStamps(MPEG_A_ u, &MPEG_H->pts2nd, &MPEG_H->dts2nd, &MPEG_H->flags2nd); c->x80 = MPEG_H->pts2nd; c->x88 = 1; MPEG_H->flags |= k; MPEG_H->flags2nd |= k; c->xCC = t->x5C; c->xD0 = t->x60; c->xB4 = t->x44; c->xB8 = u->x48; c->xC0 = t->x50; c->xC4 = u->x54; if (mpegCheckImageSize(MPEG_A_ p) && p->x28 == 1 && q->x28 == 1) { p->x10 <<= 1; if (c->xB0) mpegConvertFrame(MPEG_A_ p); else mpegCopyFrameRaw(MPEG_A_ p); p->x10 >>= 1; mpegMarkEnd(MPEG_A); } }
