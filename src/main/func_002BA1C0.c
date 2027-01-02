/* CC: ee-gcc -O2 -G0 */
/* mpegGetPictureCommon: a name of ours, the original name is not known */
/* RODATA: 0x3CBF70 */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern char D_003CBCB0[], D_003CBCD0[], D_003CBCF8[], D_003CBD18[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
typedef struct { u8 p[8]; s32 frameCount; u8 q[0x34]; MpegCtx *sys; } Pp;
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
extern char D_003CBF28[];
s32 mpegGetPictureCommon(Pp *p) { MpegCtx *c = p->sys; s32 r = 0, k = 1; c->isEnd = 0; if (c->outAddr & 0x3F) { mpegErrorf(MPEG_A_ D_003CBF28, c->outAddr); return -1; } MPG(outputDone) = 0; for (;;) { if (r != -1) { do { k = mpegNextHeader(MPEG_A); if (!k || MPG(picture_structure) == c->firstStructure) break; } while (MPG(isMpeg2)); } switch (k) { case 0: mpegFlushOutput(p); c->isEnd = 1; break; case 1: c->countI = c->countP = c->countB = 0; r = mpegDecodeOnePicture(p, 0, c->decodeModeI); c->countI++; break; case 2: r = mpegDecodeOnePicture(p, c->countP, c->decodeModeP); c->countP++; break; case 3: r = mpegDecodeOnePicture(p, c->countB, c->decodeModeB); c->countB++; break; case 4: break; } if (MPG(outputDone) V2001(|| c->isEnd, )) break; } return 1; }
