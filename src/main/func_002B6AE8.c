/* CC: ee-gcc -O2 -G0 */
/* mpegGetBits: a name of ours, the original name is not known */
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
u32 mpegGetBits(MPEG_P_ s32 n) { s32 k = 0; u32 cmd, r; WT(k) if (MPG(bitsStale) || MPG(bitsLeft) < n) { V(0x10002000) = 0x40000000; MPG(bitsStale) = D_003B20D8[4]; MPG(bits) = mpegIpuGetResult(MPEG_A); } MPG(bitsLeft) = 32; r = (u32)MPG(bits) >> (32 - n); { u32 a = n | 0x40000000; s32 *t = &D_003B20D8[a >> 28]; V(0x10002000) = a; MPG(bitsStale) = *t; } MPG(bits) = mpegIpuGetResult(MPEG_A); return r; }
