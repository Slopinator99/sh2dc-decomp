/* CC: ee-gcc -O2 -G0 */
/* mpegGroupHeader: a name of ours, the original name is not known */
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
void mpegGroupHeader(MPEG_P) { MPEG_LOCAL V2001(c->xE8 = 0; c->x854 = 1; c->x84C = c->x850 + 1;, c->xE8 = 0; mpeg_x84C = mpeg_x850 + 1; mpeg_x854 = 1;) V2001(, mpeg_tc_drop =) mpegGetBits(MPEG_A_ 1); V2001(, mpeg_tc_hour =) mpegGetBits(MPEG_A_ 5); V2001(, mpeg_tc_min =) mpegGetBits(MPEG_A_ 6); mpegGetBits(MPEG_A_ 1); V2001(, mpeg_tc_sec =) mpegGetBits(MPEG_A_ 6); V2001(, mpeg_tc_pic =) mpegGetBits(MPEG_A_ 6); MPG(x1A4) = mpegGetBits(MPEG_A_ 1); MPG(x1A8) = mpegGetBits(MPEG_A_ 1); mpegExtensions(MPEG_A); }
