/* CC: ee-gcc -O2 -G0 */
/* mpegSendMotionDma: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define MPEG_B MpegMacroBuf
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
void mpegSendMotionDma(MPEG_P) { u64 *t = (u64 *)(((u32)D_01F23C40 & 0xFFFFFFF) | 0x20000000); s32 i, n = MPG(b)[MPG(mbIndex)].n; for (i = 0; i < n; i++) { u64 a0 = MPG(b)[MPG(mbIndex)].src[i] & 0xFFFFFFF, a1 = MPG(b)[MPG(mbIndex)].dst[i] & 0xFFFFFFF; s32 id = i == n - 1 ? 0 : 3; t[0] = (a0 << 32) | 0x30000030; t[2] = (a1 << 32) | ((u64)id << 28) | 0x30; t += 4; } V2001(DIntr();, ) __asm__ volatile("sync"); V(0x1000D480) = MPG(b)[MPG(mbIndex)].refs; V(0x1000D430) = (u32)D_01F23C40; V(0x1000D420) = 0; V(0x1000D400) = 0x105; V2001(EIntr();, ) }
