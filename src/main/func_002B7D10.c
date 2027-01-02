/* CC: ee-gcc -O2 -G0 */
/* mpegCalcTimeStamps: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }

#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
void mpegCalcTimeStamps(MPEG_P_ MpegPicture *q, s64 *a, s64 *b, s64 *f) { MPEG_LOCAL if (c->x70 && q->x18 < 0 && c->x80 >= 0) { s32 k = c->x88, t = c->x80;  s32 z = k & 1, w; w = (s64)z * (c->x78 & 1) * (s64)(c->x90 & 1); *a = t + ((s32)((c->x78 * k) >> 1) + w); if ((s64)z * (c->x78 & 1)) c->x90++; } else *a = q->x18; if (c->xF8 == 2 && c->xF0 >= 0) { *a = c->xF0; c->xF8 = 0; c->xF0 = -1; } *b = q->x20; *f = ((s64)q->x34 << 8)|((s64)q->x38 << 7)|((s64)q->x3C << 6)|((s64)q->x40 << 5)|((s64)q->x30 << 3)|q->x2C; }
