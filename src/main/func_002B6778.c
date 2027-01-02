/* CC: ee-gcc -O2 -G0 */
/* mpegIpuVdec: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

 

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }

#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
s32 mpegIpuVdec(MPEG_P_ s32 t) { s32 n = 0, k = 0; s32 cmd; s64 r, top; u32 bp; WT(k) cmd = (t << 26) | 0x30000000; V(0x10002000) = cmd; MPG(bitsStale) = D_003B20D8[cmd >> 28]; while ((r = *(volatile s64 *)0x10002000) < 0) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } } bp = V(0x10002020); top = *(s64 *)0x10002030; MPG(bits) = top; if (top < 0) MPG(bitsLeft) = -(bp & 31) & 31; else MPG(bitsLeft) = 32; MPG(error) = (s32)r == 0; return (s16)r; }
