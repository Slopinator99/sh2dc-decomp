/* CC: ee-gcc -O2 -G0 */
/* mpegDecodeFields: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
typedef struct { u8 p[8]; s32 frameCount; u8 q[0x34]; MpegCtx *sys; } Pp;
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
void mpegOutputFrame(MPEG_T_ s32, s32);
s32 mpegDecodeFields(Pp *p, s32 a, s32 m) { MpegCtx *c = p->sys; s32 f = 0, r, e, z; MPG(secondField) = 0; if (m == -1 || a < m) f = 1; if (!c->outputState) { p->frameCount = 0; c->outputState = 1; } if (mpegSetupRefFrames(MPEG_A_ 0) && f) mpegDecodePicture(V2001(c, MPG(pictureNo)) V2001(, MPEG_COMMA c->refCount)); MPG(secondField) = 1; if (!mpegNextHeader(MPEG_A)) { mpegFlushOutput(p); c->isEnd = 1; return 0; } { s32 w = 2; if (c->firstStructure != 1) w = 1; if (MPG(picture_structure) != w) return -1; } e = 0; z = 0; if (mpegSetupRefFrames(MPEG_A_ 1)) z = 1; if (z && f) if (mpegDecodePicture(V2001(c, MPG(pictureNo)) V2001(, MPEG_COMMA c->refCount))) e = 1; mpegOutputFrame(MPEG_A_ MPG(pictureNo), c->refCount); { s32 t = MPG(pictureNo) - c->firstPictureNo; MPG(secondField) = 0; p->frameCount = t; } MPG(pictureNo)++; c->refCount++; if (!f) mpegCallNoData(p); return e; }
