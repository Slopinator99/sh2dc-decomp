/* CC: ee-gcc -O2 -G0 */
/* mpegSequenceExtension: a name of ours, the original name is not known */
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
u32 mpegGetBits(MPEG_T_ s32);
void mpegSequenceExtension(MPEG_P) { u32 v, w, lv, a, b, d; MPG(isMpeg2) = 1; mpegIpuSetMpeg1(0); v = mpegGetBits(MPEG_A_ 28); a = (v >> 1) & 0xFFF; b = (v >> 13) & 3; d = (v >> 15) & 3; MPG(chroma_format) = (v >> 17) & 3; if (MPG(chroma_format) != 1) mpegError(MPEG_A_ "_chroma_format needs to be 1: 420"); V2001(c->progressive_sequence = (v >> 19) & 1;, mpeg_progressive_sequence = (v >> 19) & 1; mpeg_profile = v >> 20;) V2001(lv = v >> 20; w = mpegGetBits(c, 16) >> 8;, v = mpegGetBits(16); mpeg_ext_d = v & 0x1F; mpeg_ext_n = (v >> 5) & 3; mpeg_low = (v >> 7) & 1; w = v >> 8;) if (V2001(lv, mpeg_profile) != 0x48 && V2001(lv, mpeg_profile) != 0x58 V2001(&& lv != 0x44, )) mpegError(MPEG_A_ "Unsupported profile/level"); MPG(horizontal_size) = (d << 12) | (MPG(horizontal_size) & 0xFFF); MPG(vertical_size) = (b << 12) | (MPG(vertical_size) & 0xFFF); MPG(bit_rate) += a << 18; MPG(vbv_buffer_size) += w << 10; }
