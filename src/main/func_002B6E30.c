/* CC: ee-gcc -O2 -G0 */
/* mpegPictureHeader: a name of ours, the original name is not known */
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
void mpegPictureHeader(MPEG_P) { V2001(s32 t, mpeg_temporal) = mpegGetBits(MPEG_A_ 10); MPG(picture_coding_type) = mpegGetBits(MPEG_A_ 3); V2001(, mpeg_delay =) mpegGetBits(MPEG_A_ 16); if (MPG(picture_coding_type) == 2 || MPG(picture_coding_type) == 3) { MPG(full_pel_forward_vector) = mpegGetBits(MPEG_A_ 1); MPG(forward_f_code) = mpegGetBits(MPEG_A_ 3); } if (MPG(picture_coding_type) == 3) { MPG(full_pel_backward_vector) = mpegGetBits(MPEG_A_ 1); MPG(backward_f_code) = mpegGetBits(MPEG_A_ 3); } mpegSkipExtraInfo(MPEG_A); mpegExtensions(MPEG_A); V2001(mpegUpdateTemporal(c, t), mpegUpdateTemporal()); }
