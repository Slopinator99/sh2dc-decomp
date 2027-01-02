/* CC: ee-gcc -O2 -G0 */
/* mpegDecodePictureData: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define MPEG_B MpegMacroBuf
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
void mpegIpuWait(MPEG_T);
s32 mpegDecodePictureData(V2001(MpegCtx *c, s32 no)) { s32 n, r; MPG(mbIndex) = 0; MPG(x814) = 0; n = MPG(mbWidth) * MPG(mbHeight); if (MPG(picture_structure) != 3) n >>= 1; do { r = mpegDecodeSlice(V2001(c, no), n); } while (r == 1 || r == 3); mpegIpuWait(MPEG_A); if (!mpegIpuWaitInput(MPEG_A)) r = 2; while ((({ Ch t = *(volatile Ch *)0x1000D400; t.STR; }))) ; if (r == 0) mpegRunMotionComp(MPEG_A_ MPG(mbIndex) == 0); if (r == 1 || r == 2) mpegError(MPEG_A_ "= Skip to the next picture ="); return r == 0; }
