/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegIpuStartInput: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }

typedef struct { volatile s32 no; s32 error, left; u32 addr; s32 parts; } Cp; typedef struct { s32 type; s32 pad4; s64 pts, dts; } Cb; s32 mpegIpuInHandler(s32, Cp *); void EIntr(void);
#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
#ifdef VERSION_2001
/* 2001 */
s32 AddDmacHandler(s32, s32 (*)(s32), s32);
void mpegIpuStartInput(u32 a, s32 n)
{
    Cb b;
    s32 h;
    int size;
    mpeg_in_parts = n / 0x3FF + 1;
    size = 0xFFC0;
    mpeg_in_left = n;
    mpeg_in_addr = (a + 0xFFC00) & 0xFFFFFFF;
    mpeg_dma_err = 0;
    mpeg_in_no = 0;
    while (VS(0x10002010) < 0) ;
    h = AddDmacHandler(3, mpegIpuInHandler, 0);
    V(0x1000E010) = 8;
    EnableDmac(3);
    V(0x1000B010) = a & 0xFFFFFFF;
    V(0x1000B020) = size;
    V(0x1000B000) = 0x100;
    V(0x10002000) = 0x700003FF;
    b.type = 4;
    mpegCallCallback(mpeg_cur, &b);
    while (mpeg_in_no < mpeg_in_parts) ;
    if (mpeg_dma_err) mpegError("CSC handler error\n");
    while (VS(0x10002010) < 0) ;
    DisableDmac(3);
    RemoveDmacHandler(3, h);
}
#else
void mpegIpuStartInput(MPEG_P_ u32 a, s32 n) { Cb b; Cp p; s32 h, e; volatile u32 *r0, *r1, *r2; u32 w0, w1, w2; p.parts = n / 0x3FF + 1; p.addr = (a + 0xFFC00) & 0xFFFFFFF; p.left = n; p.error = 0; p.no = 0; while (VS(0x10002010) < 0) ; h = AddDmacHandler2(3, mpegIpuInHandler, 0, &p); V(0x1000E010) = 8; EnableDmac(3); V2001(DIntr();, ) r0 = (volatile u32 *)0x1000B010; w0 = a & 0xFFFFFFF; *r0 = w0; r1 = (volatile u32 *)0x1000B020; r2 = (volatile u32 *)0x1000B000; w1 = 0xFFC0; *r1 = w1; w2 = 0x100; *r2 = w2; V2001(EIntr();, ) V(0x10002000) = 0x700003FF; b.type = 4; mpegCallCallback(MPEG_H, &b); while (p.no < p.parts) ; if (p.error) mpegError(MPEG_A_ "CSC handler error\n"); while (VS(0x10002010) < 0) ; DisableDmac(3); RemoveDmacHandler(3, h); }
#endif
