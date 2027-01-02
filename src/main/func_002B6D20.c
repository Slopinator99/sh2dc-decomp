/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing */
/* mpegNextHeader: a name of ours, the original name is not known */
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

u32 mpegGetBits(MPEG_T_ s32);
s32 mpegCallCallback(void *, void *);
void mpegPictureHeader();
s32 mpegNextHeader(MPEG_P) { struct { s32 type; s64 pts; volatile s64 dts; } b; for (;;) { mpegNextStartCode(MPEG_A); switch (mpegGetBits(MPEG_A_ 32)) { case 0x1B3: mpegSequenceHeader(MPEG_A); break; case 0x1B8: mpegGroupHeader(MPEG_A); break; case 0x100: mpegPictureHeader(MPEG_A); b.type = 5; b.pts = -1; b.dts = -1; mpegCallCallback(MPEG_H, &b); MPG(pts) = b.pts; MPG(dts) = b.dts; return MPG(picture_coding_type); case 0x1B7: return 0; } } }
