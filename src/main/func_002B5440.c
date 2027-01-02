/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegIpuWaitInput: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

 

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }

typedef struct { s32 type; s32 pad4; s64 pts, dts; } Cb;
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
 void mpegIpuWait(MPEG_T); 
s32 mpegIpuWaitInput(MPEG_P) { s32 r = 1; Cb b, d; s64 top; u32 bp; mpegIpuWait(MPEG_A); while (V(0x1000B020) && !(V(0x10002010) & 0x4000)) { if (V(0x1000B420) == 0 && !(V(0x1000B400) & 0x100)) { b.type = 1; mpegCallCallback(MPEG_H, &b); } } bp = V(0x10002020); top = *(s64 *)0x10002030; MPG(bits) = top; if (top < 0) MPG(bitsLeft) = (bp & 31) ? 32 - (bp & 31) : 0; else MPG(bitsLeft) = 32; if (V(0x10002010) & 0x4000) { mpegError(MPEG_A_ "Error code detected(BDEC)"); r = 0; d.type = 2; mpegCallCallback(MPEG_H, &d); V(0x10002010) = 0x40000000; d.type = 3; mpegCallCallback(MPEG_H, &d); DIntr(); V(0x1000F590) = V(0x1000F520) | 0x10000; V(0x1000B000) = 0; V(0x1000F590) = V(0x1000F520) & ~0x10000; EIntr(); V(0x1000B020) = 0; } return r; }
