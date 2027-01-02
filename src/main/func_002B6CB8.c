/* CC: ee-gcc -O2 -G0 */
/* mpegSliceHeader: a name of ours, the original name is not known */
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
s32 mpegSliceHeader(MPEG_P) { MPG(quantiser_scale_code) = mpegGetBits(MPEG_A_ 5); if (mpegGetBits(MPEG_A_ 1)) { V2001(, mpeg_bit =) mpegGetBits(MPEG_A_ 1); mpegSkipBits(MPEG_A_ 7); mpegSkipExtraInfo(MPEG_A); } V2001(, else mpeg_bit = 0;) return 0; }
