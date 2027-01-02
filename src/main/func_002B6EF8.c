/* CC: ee-gcc -O2 -G0 */
/* mpegExtensions: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
typedef s32 Fn(MpegCtx *); typedef struct { Fn *f[11]; } T; extern T D_003CBD88;
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
void mpegSkipBits(MPEG_T_ s32);
void mpegExtensions(MPEG_P) { V2001(T t = D_003CBD88;, ) u32 k; mpegNextStartCode(MPEG_A); while ((k = mpegPeekBits(MPEG_A_ 32)) == 0x1B5 || k == 0x1B2) { if (k == 0x1B5) { mpegSkipBits(MPEG_A_ 32); { u32 i = mpegGetBits(MPEG_A_ 4); i = i > 10 ? 0 : i; V2001(t.f[i](c), mpeg_table[i]()); } mpegNextStartCode(MPEG_A); } else { mpegSkipBits(MPEG_A_ 32); mpegNextStartCode(MPEG_A); } } }
