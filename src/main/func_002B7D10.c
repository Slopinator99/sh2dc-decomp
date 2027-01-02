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
void mpegCalcTimeStamps(MPEG_P_ MpegPicture *q, s64 *a, s64 *b, s64 *f) { MPEG_LOCAL if (c->usePtsGap && q->pts < 0 && c->lastPts >= 0) { s32 k = c->lastFields, t = c->lastPts;  s32 z = k & 1, w; w = (s64)z * (c->ptsGap & 1) * (s64)(c->halfTicks & 1); *a = t + ((s32)((c->ptsGap * k) >> 1) + w); if ((s64)z * (c->ptsGap & 1)) c->halfTicks++; } else *a = q->pts; if (c->userPtsState == 2 && c->userPts >= 0) { *a = c->userPts; c->userPtsState = 0; c->userPts = -1; } *b = q->dts; *f = ((s64)q->progressive_sequence << 8)|((s64)q->progressive_frame << 7)|((s64)q->top_field_first << 6)|((s64)q->repeat_first_field << 5)|((s64)q->picture_structure << 3)|q->picture_coding_type; }
