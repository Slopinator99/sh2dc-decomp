/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegIpuConvert: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

typedef struct { u32 a:8, STR:1, b:23; } Ch;
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
#ifdef VERSION_2001
/* 2001 */
void mpegIpuCommand();
void mpegIpuConvert(u32 a, s32 n)
{
    struct { s32 type; s32 pad4; s64 pts, dts; } b;
    while (VS(0x10002010) < 0) ;
    V(0x1000B010) = a & 0xFFFFFFF;
    V(0x1000B020) = n << 6;
    V(0x1000B000) = 0x100;
    mpegIpuCommand(n | 0x70000000);
    b.type = 4;
    mpegCallCallback(mpeg_cur, &b);
    while ((({ Ch t = *(volatile Ch *)0x1000B000; t.STR; }))) ;
    while (VS(0x10002010) < 0) ;
}
#else
void mpegIpuConvert(MPEG_P_ u32 a, s32 n) { struct { s32 type; s32 pad4; s64 pts, dts; } b; while (VS(0x10002010) < 0) ; V2001(DIntr();, ) V(0x1000B010) = a & 0xFFFFFFF; V(0x1000B020) = n << 6; V(0x1000B000) = 0x100; V2001(EIntr();, ) mpegIpuCommand(MPEG_A_ n | 0x70000000); b.type = 4; mpegCallCallback(MPEG_H, &b); while ((({ Ch t = *(volatile Ch *)0x1000B000; t.STR; }))) ; while (VS(0x10002010) < 0) ; }
#endif
