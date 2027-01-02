/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegPictureCodingExtension: a name of ours, the original name is not known */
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
void mpegPictureCodingExtension(MPEG_P) { MPEG_LOCAL s32 v; MPG(f_code[0][0]) = mpegGetBits(MPEG_A_ 4); V2001(c->f_code[0][1], mpeg_f_code[0][1]) = mpegGetBits(MPEG_A_ 4); V2001(c->f_code[1][0], mpeg_f_code[1][0]) = mpegGetBits(MPEG_A_ 4); V2001(c->f_code[1][1], mpeg_f_code[1][1]) = mpegGetBits(MPEG_A_ 4); V2001(v, mpeg_dc_prec) = mpegGetBits(MPEG_A_ 2); V(0x10002010) = (V(0x10002010) & 0xFFFCFFFF) | (V2001(v, mpeg_dc_prec) << 16); V2001(v = mpegGetBits(c, 2); c->picture_structure = v;, mpeg_picture_structure = mpegGetBits(2);) if (!c->firstStructure) c->firstStructure = V2001(v, mpeg_picture_structure); MPG(top_field_first) = mpegGetBits(MPEG_A_ 1); MPG(frame_pred_frame_dct) = mpegGetBits(MPEG_A_ 1); MPG(concealment_motion_vectors) = mpegGetBits(MPEG_A_ 1); V2001(v, mpeg_qscale) = mpegGetBits(MPEG_A_ 1); V(0x10002010) = (V(0x10002010) & 0xFFBFFFFF) | (V2001(v, mpeg_qscale) << 22); V2001(v, mpeg_ivlc) = mpegGetBits(MPEG_A_ 1); V(0x10002010) = (V(0x10002010) & 0xFFDFFFFF) | (V2001(v, mpeg_ivlc) << 21); V2001(v, mpeg_ascan) = mpegGetBits(MPEG_A_ 1); V(0x10002010) = (V(0x10002010) & 0xFFEFFFFF) | (V2001(v, mpeg_ascan) << 20); MPG(repeat_first_field) = mpegGetBits(MPEG_A_ 1); V2001(, mpeg_chroma420 =) mpegGetBits(MPEG_A_ 1); MPG(progressive_frame) = mpegGetBits(MPEG_A_ 1); if (V2001(mpegGetBits(c, 1), (mpeg_comp = mpegGetBits(1)))) { V2001(, mpeg_comp_v =) mpegGetBits(MPEG_A_ 1); V2001(, mpeg_comp_f =) mpegGetBits(MPEG_A_ 3); V2001(, mpeg_comp_s =) mpegGetBits(MPEG_A_ 1); V2001(, mpeg_comp_b =) mpegGetBits(MPEG_A_ 7); V2001(, mpeg_comp_p =) mpegGetBits(MPEG_A_ 8); } }
