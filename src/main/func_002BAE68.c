/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegLoadQuantMatrix: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
void EIntr(void);
typedef struct { s32 type; s32 pad4; s64 pts, dts; } Cb; void mpegIpuWait(MPEG_T);
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
void mpegLoadQuantMatrix(MPEG_P_ u32 k, u32 t) { Cb b; b.type = 2; mpegCallCallback(MPEG_H, &b); mpegIpuWait(MPEG_A); V(0x10002000) = 0; mpegIpuWait(MPEG_A); V2001(DIntr();, ) V(0x1000B410) = t & 0xFFFFFFF; V(0x1000B420) = 4; V(0x1000B400) = 0x101; V2001(EIntr();, ) mpegIpuCommand(MPEG_A_ k); mpegIpuWait(MPEG_A); b.type = 3; mpegCallCallback(MPEG_H, &b); }
