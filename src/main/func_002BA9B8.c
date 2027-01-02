/* CC: ee-gcc -O2 -G0 */
/* mpegSequenceHeader: a name of ours, the original name is not known */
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
extern u8 D_003B2200[], D_003B2240[]; void mpegIpuWait(MPEG_T);
void mpegSequenceHeader(MPEG_P) { MPEG_LOCAL u32 v; c->firstStructure = 0; v = mpegGetBits(MPEG_A_ 32); V2001(c->horizontal_size = v >> 20; c->vertical_size = (v >> 8) & 0xFFF;, mpeg_rate = v & 0xF; mpeg_aspect = (v >> 4) & 0xF; mpeg_vertical_size = (v >> 8) & 0xFFF; mpeg_horizontal_size = v >> 20;) if (MPG(vertical_size) > 0xAF0) mpegError(MPEG_A_ "vertical size > 2800"); v = mpegGetBits(MPEG_A_ 30); V2001(c->bit_rate = v >> 12; c->vbv_buffer_size = (v >> 1) & 0x3FF;, mpeg_constrained = v & 1; mpeg_vbv_buffer_size = (v >> 1) & 0x3FF; mpeg_bit_rate = v >> 12;) if ((MPG(load_intra_quantiser_matrix) = mpegGetBits(MPEG_A_ 1))) { mpegIpuWait(MPEG_A); mpegIpuCommand(MPEG_A_ 0x50000000); mpegIpuWait(MPEG_A); } else mpegLoadQuantMatrix(MPEG_A_ 0x50000000, D_003B2200); if ((MPG(load_non_intra_quantiser_matrix) = mpegGetBits(MPEG_A_ 1))) { mpegIpuWait(MPEG_A); mpegIpuCommand(MPEG_A_ 0x58000000); mpegIpuWait(MPEG_A); } else mpegLoadQuantMatrix(MPEG_A_ 0x58000000, D_003B2240); mpegExtensions(MPEG_A); mpegAllocFrames(MPEG_H); }
