/* CC: ee-gcc -O2 -G0 */
/* mpegPeekBits: a name of ours, the original name is not known */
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
u64 mpegIpuGetResult(MPEG_T);
u32 mpegPeekBits(MPEG_P_ s32 n) { s32 k; if (MPG(x818) || MPG(x83C) < n) { k = 0; WT(k) V(0x10002000) = 0x40000000; MPG(x818) = D_003B20D8[4]; MPG(x838) = mpegIpuGetResult(MPEG_A); MPG(x83C) = 32; } return (u32)MPG(x838) >> (32 - n); }
